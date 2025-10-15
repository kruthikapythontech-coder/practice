import cv2
import numpy as np

# Function to read and display the image
def read_file(filename):
    img = cv2.imread(filename)  # Indented inside the function
    cv2.imshow('Original Image', img)  # Indented inside the function
    cv2.waitKey(0)  # Indented inside the function
    return img  # Indented inside the function

# Function to perform color quantization
def color_quantization(img, k):
    data = np.float32(img).reshape((-1, 3))  # Indented inside the function

    criteria = (cv2.TERM_CRITERIA_EPS + cv2.TERM_CRITERIA_MAX_ITER, 20, 0.001)  # Indented inside the function
    ret, label, center = cv2.kmeans(data, k, None, criteria, 10, cv2.KMEANS_RANDOM_CENTERS)  # Indented inside the function
    
    center = np.uint8(center)  # Indented inside the function
    result = center[label.flatten()]  # Indented inside the function
    result = result.reshape(img.shape)  # Indented inside the function
    return result  # Indented inside the function

# Function to create the edge mask
def edge_mask(img, line_size, blur_value):
    gray = cv2.cvtColor(img, cv2.COLOR_BGR2GRAY)  # Indented inside the function
    gray_blur = cv2.medianBlur(gray, blur_value)  # Indented inside the function
    
    edges = cv2.adaptiveThreshold(gray_blur, 255, cv2.ADAPTIVE_THRESH_MEAN_C, 
                                  cv2.THRESH_BINARY, line_size, blur_value)  # Indented inside the function
    return edges  # Indented inside the function

# Main code execution
img = read_file('IMAGE TO CARTOON/main1.py')  # Image path here

# Set parameters for edge detection and color quantization
line_size = 7
blur_value = 7
edges = edge_mask(img, line_size, blur_value)

cv2.imshow('Edge Mask', edges)
cv2.waitKey(0)

# Perform color quantization
k = 9  # Adjust this value for different effects
quantized_img = color_quantization(img, k)
cv2.imshow('Color Quantization', quantized_img)
cv2.waitKey(0)

# Apply bilateral filter to the original image for smoothing
blurred = cv2.bilateralFilter(img, d=7, sigmaColor=200, sigmaSpace=200)
cv2.imshow('Bilateral Filtered Image', blurred)
cv2.waitKey(0)

# Combine the bilateral filtered image with the edge mask to create the cartoon effect
cartoon = cv2.bitwise_and(blurred, blurred, mask=edges)
cv2.imshow('Cartoon Effect', cartoon)
cv2.waitKey(0)

cv2.destroyAllWindows()

