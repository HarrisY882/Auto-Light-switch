# Auto-Light-switch
my first serious big project, im trying to actually understand and make a prokject, this one will be useful in automatically sensing the light in a room and putting a light on after detecting the light level, you can also control how bright you want it to be via phone

Right now ive got the light switch into working with the ws2812B LED which i soldered the end to connectors so it can work.
and changed the code as ive shown in the newest code update.

I still need to integrate it with the ESP32, for when i want to use an app to change its colout, and use bluetooth. For now its working well within the Arduino however current code isnt changing beughtness, recating to PWM level.

25/12/25 - I need to change the formula for calculating how bright it is because i feel like its innacurate. The light also isnt coming on right now.
The light still is to change colour but mostly brightness.

11:09 going to work on the formula for. light.


11:14 WS now work and brightness adjusts only issue was i forgot to put pixels.show(); within the actual loop[.

11:29 i want to add a fade affect to the light so im going to add a capcitator between the circuit This didnt work. might revisit.

11:40 - the light changing brightness is working now im going to try switch it onto the esp32.

27/12/26 - GOT IT SETUP WIUTH RESP NOW NEED TO WORK ON THE CODE and will also get it setup so i can control via bluetooth.
