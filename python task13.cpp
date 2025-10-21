# Task 12: Car Dodging Game using Pygame

import pygame
import random
import sys

# Initialize Pygame
pygame.init()

# Screen dimensions
width = 600
height = 400
screen = pygame.display.set_mode((width, height))
pygame.display.set_caption("Car Dodging Game")

# Colors
white = (255, 255, 255)
black = (0, 0, 0)
red = (255, 0, 0)
blue = (0, 0, 255)

# Car settings
car_width = 50
car_height = 80
car_x = width // 2 - car_width // 2
car_y = height - car_height - 10
car_speed = 5

# Obstacle settings
obstacle_width = 50
obstacle_height = 50
obstacle_speed = 5
obstacle_x = random.randint(0, width - obstacle_width)
obstacle_y = -obstacle_height

# Clock for controlling frame rate
clock = pygame.time.Clock()

# Game loop
running = True
while running:
    screen.fill(white)

    # Event handling
    for event in pygame.event.get():
        if event.type == pygame.QUIT:
            running = False

    # Key presses
    keys = pygame.key.get_pressed()
    if keys[pygame.K_LEFT] and car_x > 0:
        car_x -= car_speed
    if keys[pygame.K_RIGHT] and car_x < width - car_width:
        car_x += car_speed

    # Move obstacle
    obstacle_y += obstacle_speed
    if obstacle_y > height:
        obstacle_y = -obstacle_height
        obstacle_x = random.randint(0, width_

