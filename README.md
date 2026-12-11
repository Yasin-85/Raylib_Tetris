# Raylib_Tetris

Hello, this is a Tetris clone i made in Raylib following this YT video.
  https://www.youtube.com/watch?v=wVYKG_ch4yM&list=PLwR6ZGPvjVOTIMqUXnqyWaIfQg0xdHNZn&index=6
Made by Programming With Nick.

# Personal Changes

besides following through the tutorial, i made my own changes and addons to the code
  1. added a pause feature in the Raylib_Tetris.cpp file, taking the input via game.handle_input() and using it in the if case for triggering events and another if case for drawing a "Paused" text in the UI.
  2. created a get_overflow() function in Blocks class so that when a Block is rotated out of bounds it calculates by how much and then using a move() function i push it back in, edge case being when its rotating into other blocks which is way too unpredictable to see it work clearly.
