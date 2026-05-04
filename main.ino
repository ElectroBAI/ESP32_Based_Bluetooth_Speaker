#include "BluetoothA2DPSink.h"
#define I2S_BCLK      26  // Bit Clock
#define I2S_LRC       25  // Left/Right Clock (WS)
#define I2S_DOUT      22  // Data Out (DIN on the Amp)
BluetoothA2DPSink a2dp_sink;
void setup() {
    i2s_pin_config_t my_pin_config = {
        .bck_io_num = I2S_BCLK,
        .ws_io_num = I2S_LRC,
        .data_out_num = I2S_DOUT,
        .data_in_num = I2S_PIN_NO_CHANGE
    };
    a2dp_sink.set_pin_config(my_pin_config);
    a2dp_sink.start("RickrollSpeaker");
}
void loop() {
}
