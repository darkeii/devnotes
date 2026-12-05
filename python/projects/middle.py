from pynput import mouse, keyboard

mouse_controller = mouse.Controller()

def on_press(key):
    if key == keyboard.Key.f8:
        mouse_controller.click(mouse.Button.middle)
    elif key == keyboard.Key.esc:
        return False  # Stop listening

with keyboard.Listener(on_press=on_press) as listener:
    listener.join()
