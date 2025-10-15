from tkinter import *
from PIL import Image, ImageTk  # Import the necessary modules from Pillow

# Initialize the main window
window = Tk()
window.title('Add Image')

# Create a canvas widget
canvas = Canvas(window, width=100050, height=200050)
canvas.pack()

# Load the image using PIL (Pillow)
img = Image.open('c:\\Users\\pkrut\\OneDrive\\Desktop\\images\\tiger.jpg')

image = ImageTk.PhotoImage(img)  # Convert the image for Tkinter compatibility

# Display the image on the canvas
canvas.create_image(0, 0, anchor=NW, image=image)

