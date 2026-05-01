import redpitaya_scpi as scpi
import time

rp_s = scpi.scpi('192.168.15.26')

# Start acquisition
rp_s.tx_txt('ACQ:START')
time.sleep(0.1)  # wait a bit for acquisition to initialize

for i in range(1, 3):  # Channels are 1 and 2 (not 0 and 1)
    cmd = 'ACQ:SOUR{}:VALUE?'.format(i)
    rp_s.tx_txt(cmd)
    value = float(rp_s.rx_txt())
    print("Measured voltage on AI[{}] = {:.3f} V".format(i,value))
