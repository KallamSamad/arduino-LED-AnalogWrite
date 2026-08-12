# Analogue Values for Light Intensity Using PWM
The difference between Digital blink rate and this one is that in analog blink rate the LED fades in and out using a range of intentsities.

This range of intensities is achieved by using a for loop to go from minimum intensity (0) to maximum intensity (255) with a 5ms delay. Then I use a decremented for loop to go from maximum to minimum intensity again, with a 5ms delay. This delay is used to actually see the change in intensity for each value of the index and make it more gradual.

## Video
<span style="color:red">Click Thumbnail to see the full Video demonstration of variable light intensity</span>
[![Arduino LED demonstration](thumbnail.png)](https://drive.google.com/file/d/1ysh7o7ych0yctKGdbxdN8upTihogBgVI/view?usp=drive_link)
