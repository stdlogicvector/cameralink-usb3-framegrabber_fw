# CameraLink USB3 Framegrabber

![Framegrabber board with FPGA](doc/framegrabber_fpga.png)
![Framegrabber board with FX3 eval kit](doc/framegrabber_with_fx3.png)

## Description

The Framegrabber is based on the FX3 Superspeed Explorer Kit from Cypress.
A Spartan6 FPGA receives a CameraLink Base stream and forwards it to the FX3 which presents as a UVC device to the PC.

The FX contains a composite device comprised of the UVC device and a serial interface to control the FPGA.

At the moment only two fixed frame formats are hardcoded in the firmware (774px x 774px and 1548px x 1548px).
The ROI feature of the FPGA can be used to transmit images even if the frames received via CameraLink are bigger.

A dynamic reconfiguration of the frame formats offered by UVC is planned but not yet implemented.
Due to restrictions of the UVC protocol the each change will result in a reenumeration of the device.

The whole project is a work in progress!

## Dependencies

This repo contains the VHDL code for the FPGA. Hardware and Firmware can be found in the following repos:

- PCB: https://github.com/stdlogicvector/cameralink-usb3-framegrabber_hw
- FX3: https://github.com/stdlogicvector/cameralink-usb3-framegrabber_fw

## Credits

The project is inspired by the ![16bit-lvds-fx3-framegrabber](https://github.com/Manawyrm/16bit-lvds-fx3-framegrabber-fw) by Manawyrm.
The firmware is based on the ![PE1005_USB3_camera](https://www.circuitvalley.com/2020/02/diy-usb-3-1080-full-hd-camera-PE1005-auto-focus-optical-zoom-cypress-fx3-usb.html) by  Gaurav Singh.