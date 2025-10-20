builtin_interfaces/Time stamp
uint8  id
uint8  mode
uint8  collision
float32 encoder    # Python: int32/65535.0
float32 velocity   # Python: int32/1000.0
float32 current    # Python: int16/1000.0
uint16 crc_recv
uint16 crc_calc
bool   crc_ok
float32 frequency  # Hz, 发送循环测得
