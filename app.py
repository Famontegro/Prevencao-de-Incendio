import serial
import time
import pywhatkit as pyw

arduino = serial.Serial('COM3', 9600)
time.sleep(2)

while True:
    linha = arduino.readline().decode().strip()
    valores = linha.split(",")

    gas = float(valores[0])
    temp = float(valores[1])

    print(gas,temp)

    if gas > 500 and temp > 20:
        pyw.sendwhatmsg_instantly("+553592419251","Alerta! Tá pegando fogo bixo!.", wait_time=10,tab_close=False)
    else:
        pass