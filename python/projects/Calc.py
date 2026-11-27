import sys
from PyQt6.QtCore import Qt
from PyQt6.QtWidgets import (
    QMainWindow,
    QApplication,
    QLabel,
    QGridLayout,
    QWidget,
    QPushButton,
)


class MainWindow(QMainWindow):
    def __init__(self):
        super().__init__()
        self.setWindowTitle("Calculator")
        self.setGeometry(700, 300, 400, 550)
        self.expression = ""
        self.initUI()

    def initUI(self):
        central_widget = QWidget()
        self.setCentralWidget(central_widget)

        grid = QGridLayout()
        central_widget.setLayout(grid)

        # Display screen (spans 1 row, 4 columns)
        self.display = QLabel("0")
        self.display.setAlignment(Qt.AlignmentFlag.AlignRight | Qt.AlignmentFlag.AlignVCenter)
        self.display.setObjectName("display")
        grid.addWidget(self.display, 0, 0, 1, 4)

        # Button layout: (text, row, col)
        buttons = [
            ("C", 1, 0), ("⌫", 1, 1), ("%", 1, 2), ("/", 1, 3),
            ("7", 2, 0), ("8", 2, 1), ("9", 2, 2), ("*", 2, 3),
            ("4", 3, 0), ("5", 3, 1), ("6", 3, 2), ("-", 3, 3),
            ("1", 4, 0), ("2", 4, 1), ("3", 4, 2), ("+", 4, 3),
            ("0", 5, 0), (".", 5, 1), ("=", 5, 2),
        ]

        for text, row, col in buttons:
            btn = QPushButton(text)
            btn.clicked.connect(self.on_button_click)

            if text in {"/", "*", "-", "+", "="}:
                btn.setObjectName("operator")
            elif text in {"C", "⌫", "%"}:
                btn.setObjectName("action")

            # Make "=" span 2 columns
            if text == "=":
                grid.addWidget(btn, row, col, 1, 2)
            else:
                grid.addWidget(btn, row, col)

        self.setStyleSheet("""
            QMainWindow {
                background-color: #1e1e1e;
            }
            QLabel#display {
                background-color: #2d2d2d;
                color: white;
                font-size: 40px;
                font-family: Arial;
                padding: 20px;
                border-radius: 10px;
                min-height: 70px;
            }
            QPushButton {
                background-color: #3a3a3a;
                color: white;
                font-size: 24px;
                font-family: Arial;
                border-radius: 10px;
                padding: 20px;
            }
            QPushButton:hover {
                background-color: #505050;
            }
            QPushButton#operator {
                background-color: #ff9500;
            }
            QPushButton#operator:hover {
                background-color: #ffaa33;
            }
            QPushButton#action {
                background-color: #606060;
            }
            QPushButton#action:hover {
                background-color: #787878;
            }
        """)

    def on_button_click(self):
        button = self.sender()
        text = button.text()

        if text == "C":
            self.expression = ""
            self.display.setText("0")

        elif text == "⌫":
            self.expression = self.expression[:-1]
            self.display.setText(self.expression or "0")

        elif text == "=":
            try:
                result = str(eval(self.expression))
                self.display.setText(result)
                self.expression = result
            except (ZeroDivisionError, SyntaxError):
                self.display.setText("Error")
                self.expression = ""

        else:
            self.expression += text
            self.display.setText(self.expression)


def main():
    app = QApplication(sys.argv)
    window = MainWindow()
    window.show()
    sys.exit(app.exec())


if __name__ == "__main__":
    main()