# Raylib_Tetris

Hello, this is a Tetris clone I made in Raylib following this YT video.

https://www.youtube.com/watch?v=wVYKG_ch4yM&list=PLwR6ZGPvjVOTIMqUXnqyWaIfQg0xdHNZn&index=6
  
Made by Programming With Nick.

# Personal Changes

Besides following through the tutorial, I made my own changes and additions to the code
  1. Added a pause feature in the Raylib_Tetris.cpp file, taking the input (space key) via game.handle_input() and using it in the if case for triggering events and another if case for drawing a "Paused" text in the UI.
  2. Created a get_overflow() function in Blocks class so that when a Block is rotated beyond the grid it calculates by how much and then using a move() function i push it back in, edge case being when its rotating into other blocks which is way too unpredictable to reliably correct, so I used the tutorial's undo_rotation() function instead.

# Known Issue

The music audio and sound effects only play from the right ear, and for more context, its the same audio files the video provides and with further checking, its the audio file that's not mono, the code is ok.

For some unknown reason when the JBlock is drawn into the grid its off by one very small pixel despite every single Block object using the same draw function the JBlock is always one pixel to the left and for the life of me I could not find out why, lets hope its a trick my monitor and PC is playing on me.

And to be honest these two issues are driving me insane :D

# Screen Shots of the Game

<img width="502" height="652" alt="image" src="https://github.com/user-attachments/assets/a77cd598-2ee0-48f7-95de-7e71a634be47" />

# Controls

The game can be controlled by arrow keys and ASWD  

  A , Arrow_Key left for moving left 

  D , Arrow_Key right for moving right

  S , Arrow_Key down for moving down

  W , Arrow_Key up for rotating the block
  
  Space to pause the game

and in the case of a game over simply inputting any key will reset the game
