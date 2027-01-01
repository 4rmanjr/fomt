	@ Dihasilkan `script_str.py gen-mod-asm` — jangan sunting tangan.
	@ PROFIL=mod: script yang berubah ukuran memakai byte ROM asli di slot lama.
	.global gScript0001
gScript0001:
	.incbin "baserom.gba", 0x2AC0B0, 0xA4
	.global gScript0002
gScript0002:
	.incbin "baserom.gba", 0x2AC154, 0x54
	.global gScript0003
gScript0003:
	.incbin "baserom.gba", 0x2AC1A8, 0x50
	.global gScript0004
gScript0004:
	.incbin "build-mod/assets/script_0004.bin"
	.global gScript0005
gScript0005:
	.incbin "baserom.gba", 0x2AC220, 0x868
	.global gScript0006
gScript0006:
	.incbin "baserom.gba", 0x2ACA88, 0x654
	.global gScript0007
gScript0007:
	.incbin "baserom.gba", 0x2AD0DC, 0x39C
	.global gScript0008
gScript0008:
	.incbin "baserom.gba", 0x2AD478, 0x27C
	.global gScript0009
gScript0009:
	.incbin "baserom.gba", 0x2AD6F4, 0xA4
	.global gScript0010
gScript0010:
	.incbin "build-mod/assets/script_0010.bin"
	.global gScript0011
gScript0011:
	.incbin "baserom.gba", 0x2AD800, 0x74
	.global gScript0012
gScript0012:
	.incbin "baserom.gba", 0x2AD874, 0x6C
	.global gScript0013
gScript0013:
	.incbin "baserom.gba", 0x2AD8E0, 0x294
	.global gScript0014
gScript0014:
	.incbin "build-mod/assets/script_0014.bin"
	.global gScript0015
gScript0015:
	.incbin "build-mod/assets/script_0015.bin"
	.global gScript0016
gScript0016:
	.incbin "baserom.gba", 0x2ADBC4, 0x9FC
	.global gScript0017
gScript0017:
	.incbin "baserom.gba", 0x2AE5C0, 0xA4
	.global gScript0018
gScript0018:
	.incbin "baserom.gba", 0x2AE664, 0xDC
	.global gScript0019
gScript0019:
	.incbin "baserom.gba", 0x2AE740, 0xCC
	.global gScript0020
gScript0020:
	.incbin "baserom.gba", 0x2AE80C, 0x870
	.global gScript0021
gScript0021:
	.incbin "baserom.gba", 0x2AF07C, 0x180
	.global gScript0022
gScript0022:
	.incbin "baserom.gba", 0x2AF1FC, 0x154
	.global gScript0023
gScript0023:
	.incbin "baserom.gba", 0x2AF350, 0x154
	.global gScript0024
gScript0024:
	.incbin "baserom.gba", 0x2AF4A4, 0x102C
	.global gScript0025
gScript0025:
	.incbin "baserom.gba", 0x2B04D0, 0xE4
	.global gScript0026
gScript0026:
	.incbin "baserom.gba", 0x2B05B4, 0xD0
	.global gScript0027
gScript0027:
	.incbin "baserom.gba", 0x2B0684, 0xB4
	.global gScript0028
gScript0028:
	.incbin "baserom.gba", 0x2B0738, 0x124
	.global gScript0029
gScript0029:
	.incbin "baserom.gba", 0x2B085C, 0x14F0
	.global gScript0030
gScript0030:
	.incbin "baserom.gba", 0x2B1D4C, 0xD4
	.global gScript0031
gScript0031:
	.incbin "baserom.gba", 0x2B1E20, 0xE4
	.global gScript0032
gScript0032:
	.incbin "baserom.gba", 0x2B1F04, 0xB8
	.global gScript0033
gScript0033:
	.incbin "baserom.gba", 0x2B1FBC, 0x2D8
	.global gScript0034
gScript0034:
	.incbin "baserom.gba", 0x2B2294, 0x534
	.global gScript0035
gScript0035:
	.incbin "baserom.gba", 0x2B27C8, 0x69C
	.global gScript0036
gScript0036:
	.incbin "baserom.gba", 0x2B2E64, 0xD78
	.global gScript0037
gScript0037:
	.incbin "build-mod/assets/script_0037.bin"
	.global gScript0038
gScript0038:
	.incbin "baserom.gba", 0x2B42A8, 0x14F4
	.global gScript0039
gScript0039:
	.incbin "baserom.gba", 0x2B579C, 0xE98
	.global gScript0040
gScript0040:
	.incbin "baserom.gba", 0x2B6634, 0x1C8
	.global gScript0041
gScript0041:
	.incbin "baserom.gba", 0x2B67FC, 0x1F8
	.global gScript0042
gScript0042:
	.incbin "baserom.gba", 0x2B69F4, 0x15C
	.global gScript0043
gScript0043:
	.incbin "baserom.gba", 0x2B6B50, 0x280
	.global gScript0044
gScript0044:
	.incbin "baserom.gba", 0x2B6DD0, 0x514
	.global gScript0045
gScript0045:
	.incbin "baserom.gba", 0x2B72E4, 0x66C
	.global gScript0046
gScript0046:
	.incbin "baserom.gba", 0x2B7950, 0xD70
	.global gScript0047
gScript0047:
	.incbin "baserom.gba", 0x2B86C0, 0xCC
	.global gScript0048
gScript0048:
	.incbin "baserom.gba", 0x2B878C, 0xA0
	.global gScript0049
gScript0049:
	.incbin "baserom.gba", 0x2B882C, 0x55C
	.global gScript0050
gScript0050:
	.incbin "baserom.gba", 0x2B8D88, 0x154
	.global gScript0051
gScript0051:
	.incbin "baserom.gba", 0x2B8EDC, 0xF94
	.global gScript0052
gScript0052:
	.incbin "baserom.gba", 0x2B9E70, 0x994
	.global gScript0053
gScript0053:
	.incbin "baserom.gba", 0x2BA804, 0x12C
	.global gScript0054
gScript0054:
	.incbin "baserom.gba", 0x2BA930, 0x288
	.global gScript0055
gScript0055:
	.incbin "baserom.gba", 0x2BABB8, 0x4F8
	.global gScript0056
gScript0056:
	.incbin "baserom.gba", 0x2BB0B0, 0x684
	.global gScript0057
gScript0057:
	.incbin "baserom.gba", 0x2BB734, 0x6C4
	.global gScript0058
gScript0058:
	.incbin "baserom.gba", 0x2BBDF8, 0xAC
	.global gScript0059
gScript0059:
	.incbin "baserom.gba", 0x2BBEA4, 0x97C
	.global gScript0060
gScript0060:
	.incbin "baserom.gba", 0x2BC820, 0x170
	.global gScript0061
gScript0061:
	.incbin "baserom.gba", 0x2BC990, 0x988
	.global gScript0062
gScript0062:
	.incbin "baserom.gba", 0x2BD318, 0x135C
	.global gScript0063
gScript0063:
	.incbin "baserom.gba", 0x2BE674, 0x2A0
	.global gScript0064
gScript0064:
	.incbin "baserom.gba", 0x2BE914, 0x538
	.global gScript0065
gScript0065:
	.incbin "baserom.gba", 0x2BEE4C, 0x4FC
	.global gScript0066
gScript0066:
	.incbin "baserom.gba", 0x2BF348, 0xEE4
	.global gScript0067
gScript0067:
	.incbin "baserom.gba", 0x2C022C, 0xFC
	.global gScript0068
gScript0068:
	.incbin "baserom.gba", 0x2C0328, 0xC0
	.global gScript0069
gScript0069:
	.incbin "baserom.gba", 0x2C03E8, 0xB9C
	.global gScript0070
gScript0070:
	.incbin "build-mod/assets/script_0070.bin"
	.global gScript0071
gScript0071:
	.incbin "baserom.gba", 0x2C1028, 0xB0
	.global gScript0072
gScript0072:
	.incbin "baserom.gba", 0x2C10D8, 0xD8C
	.global gScript0073
gScript0073:
	.incbin "baserom.gba", 0x2C1E64, 0x124
	.global gScript0074
gScript0074:
	.incbin "baserom.gba", 0x2C1F88, 0x158
	.global gScript0075
gScript0075:
	.incbin "build-mod/assets/script_0075.bin"
	.global gScript0076
gScript0076:
	.incbin "baserom.gba", 0x2C2200, 0x610
	.global gScript0077
gScript0077:
	.incbin "baserom.gba", 0x2C2810, 0x298
	.global gScript0078
gScript0078:
	.incbin "baserom.gba", 0x2C2AA8, 0x4F4
	.global gScript0079
gScript0079:
	.incbin "baserom.gba", 0x2C2F9C, 0x4B0
	.global gScript0080
gScript0080:
	.incbin "build-mod/assets/script_0080.bin"
	.global gScript0081
gScript0081:
	.incbin "build-mod/assets/script_0081.bin"
	.global gScript0082
gScript0082:
	.incbin "build-mod/assets/script_0082.bin"
	.global gScript0083
gScript0083:
	.incbin "build-mod/assets/script_0083.bin"
	.global gScript0084
gScript0084:
	.incbin "build-mod/assets/script_0084.bin"
	.global gScript0085
gScript0085:
	.incbin "baserom.gba", 0x2C3514, 0x184
	.global gScript0086
gScript0086:
	.incbin "build-mod/assets/script_0086.bin"
	.global gScript0087
gScript0087:
	.incbin "baserom.gba", 0x2C3754, 0x150
	.global gScript0088
gScript0088:
	.incbin "build-mod/assets/script_0088.bin"
	.global gScript0089
gScript0089:
	.incbin "build-mod/assets/script_0089.bin"
	.global gScript0090
gScript0090:
	.incbin "build-mod/assets/script_0090.bin"
	.global gScript0091
gScript0091:
	.incbin "build-mod/assets/script_0091.bin"
	.global gScript0092
gScript0092:
	.incbin "build-mod/assets/script_0092.bin"
	.global gScript0093
gScript0093:
	.incbin "build-mod/assets/script_0093.bin"
	.global gScript0094
gScript0094:
	.incbin "build-mod/assets/script_0094.bin"
	.global gScript0095
gScript0095:
	.incbin "baserom.gba", 0x2C5420, 0x44
	.global gScript0096
gScript0096:
	.incbin "baserom.gba", 0x2C5464, 0x44
	.global gScript0097
gScript0097:
	.incbin "build-mod/assets/script_0097.bin"
	.global gScript0098
gScript0098:
	.incbin "baserom.gba", 0x2C5540, 0x198
	.global gScript0099
gScript0099:
	.incbin "baserom.gba", 0x2C56D8, 0x48
	.global gScript0100
gScript0100:
	.incbin "baserom.gba", 0x2C5720, 0x44
	.global gScript0101
gScript0101:
	.incbin "baserom.gba", 0x2C5764, 0x48
	.global gScript0102
gScript0102:
	.incbin "baserom.gba", 0x2C57AC, 0xC0
	.global gScript0103
gScript0103:
	.incbin "baserom.gba", 0x2C586C, 0x44
	.global gScript0104
gScript0104:
	.incbin "baserom.gba", 0x2C58B0, 0x2D4
	.global gScript0105
gScript0105:
	.incbin "build-mod/assets/script_0105.bin"
	.global gScript0106
gScript0106:
	.incbin "baserom.gba", 0x2C63F0, 0xCA8
	.global gScript0107
gScript0107:
	.incbin "baserom.gba", 0x2C7098, 0x3E4
	.global gScript0108
gScript0108:
	.incbin "build-mod/assets/script_0108.bin"
	.global gScript0109
gScript0109:
	.incbin "build-mod/assets/script_0109.bin"
	.global gScript0110
gScript0110:
	.incbin "baserom.gba", 0x2C7C08, 0x48
	.global gScript0111
gScript0111:
	.incbin "build-mod/assets/script_0111.bin"
	.global gScript0112
gScript0112:
	.incbin "build-mod/assets/script_0112.bin"
	.global gScript0113
gScript0113:
	.incbin "build-mod/assets/script_0113.bin"
	.global gScript0114
gScript0114:
	.incbin "build-mod/assets/script_0114.bin"
	.global gScript0115
gScript0115:
	.incbin "build-mod/assets/script_0115.bin"
	.global gScript0116
gScript0116:
	.incbin "build-mod/assets/script_0116.bin"
	.global gScript0117
gScript0117:
	.incbin "baserom.gba", 0x2C7EC4, 0x48
	.global gScript0118
gScript0118:
	.incbin "baserom.gba", 0x2C7F0C, 0x4C
	.global gScript0119
gScript0119:
	.incbin "baserom.gba", 0x2C7F58, 0x50
	.global gScript0120
gScript0120:
	.incbin "build-mod/assets/script_0120.bin"
	.global gScript0121
gScript0121:
	.incbin "baserom.gba", 0x2C7FEC, 0x48
	.global gScript0122
gScript0122:
	.incbin "build-mod/assets/script_0122.bin"
	.global gScript0123
gScript0123:
	.incbin "baserom.gba", 0x2C8078, 0x514
	.global gScript0124
gScript0124:
	.incbin "build-mod/assets/script_0124.bin"
	.global gScript0125
gScript0125:
	.incbin "baserom.gba", 0x2C8A78, 0x48
	.global gScript0126
gScript0126:
	.incbin "baserom.gba", 0x2C8AC0, 0x44
	.global gScript0127
gScript0127:
	.incbin "baserom.gba", 0x2C8B04, 0x48
	.global gScript0128
gScript0128:
	.incbin "build-mod/assets/script_0128.bin"
	.global gScript0129
gScript0129:
	.incbin "baserom.gba", 0x2C8B90, 0x54
	.global gScript0130
gScript0130:
	.incbin "baserom.gba", 0x2C8BE4, 0x44
	.global gScript0131
gScript0131:
	.incbin "baserom.gba", 0x2C8C28, 0x54
	.global gScript0132
gScript0132:
	.incbin "baserom.gba", 0x2C8C7C, 0x48
	.global gScript0133
gScript0133:
	.incbin "build-mod/assets/script_0133.bin"
	.global gScript0134
gScript0134:
	.incbin "build-mod/assets/script_0134.bin"
	.global gScript0135
gScript0135:
	.incbin "baserom.gba", 0x2C8D78, 0x48
	.global gScript0136
gScript0136:
	.incbin "build-mod/assets/script_0136.bin"
	.global gScript0137
gScript0137:
	.incbin "build-mod/assets/script_0137.bin"
	.global gScript0138
gScript0138:
	.incbin "build-mod/assets/script_0138.bin"
	.global gScript0139
gScript0139:
	.incbin "baserom.gba", 0x2C90BC, 0x221C
	.global gScript0140
gScript0140:
	.incbin "build-mod/assets/script_0140.bin"
	.global gScript0141
gScript0141:
	.incbin "build-mod/assets/script_0141.bin"
	.global gScript0142
gScript0142:
	.incbin "build-mod/assets/script_0142.bin"
	.global gScript0143
gScript0143:
	.incbin "baserom.gba", 0x2CB3D0, 0x2BC
	.global gScript0144
gScript0144:
	.incbin "baserom.gba", 0x2CB68C, 0x44
	.global gScript0145
gScript0145:
	.incbin "build-mod/assets/script_0145.bin"
	.global gScript0146
gScript0146:
	.incbin "baserom.gba", 0x2CB714, 0x44
	.global gScript0147
gScript0147:
	.incbin "baserom.gba", 0x2CB758, 0x44
	.global gScript0148
gScript0148:
	.incbin "baserom.gba", 0x2CB79C, 0x48
	.global gScript0149
gScript0149:
	.incbin "baserom.gba", 0x2CB7E4, 0x48
	.global gScript0150
gScript0150:
	.incbin "baserom.gba", 0x2CB82C, 0x9C
	.global gScript0151
gScript0151:
	.incbin "baserom.gba", 0x2CB8C8, 0x4C
	.global gScript0152
gScript0152:
	.incbin "baserom.gba", 0x2CB914, 0x48
	.global gScript0153
gScript0153:
	.incbin "build-mod/assets/script_0153.bin"
	.global gScript0154
gScript0154:
	.incbin "baserom.gba", 0x2CBA50, 0x98
	.global gScript0155
gScript0155:
	.incbin "baserom.gba", 0x2CBAE8, 0x198
	.global gScript0156
gScript0156:
	.incbin "baserom.gba", 0x2CBC80, 0x158
	.global gScript0157
gScript0157:
	.incbin "baserom.gba", 0x2CBDD8, 0x1A0
	.global gScript0158
gScript0158:
	.incbin "baserom.gba", 0x2CBF78, 0x54
	.global gScript0159
gScript0159:
	.incbin "baserom.gba", 0x2CBFCC, 0x48
	.global gScript0160
gScript0160:
	.incbin "baserom.gba", 0x2CC014, 0x7C
	.global gScript0161
gScript0161:
	.incbin "baserom.gba", 0x2CC090, 0x54
	.global gScript0162
gScript0162:
	.incbin "baserom.gba", 0x2CC0E4, 0x4C
	.global gScript0163
gScript0163:
	.incbin "baserom.gba", 0x2CC130, 0x84
	.global gScript0164
gScript0164:
	.incbin "baserom.gba", 0x2CC1B4, 0x80
	.global gScript0165
gScript0165:
	.incbin "build-mod/assets/script_0165.bin"
	.global gScript0166
gScript0166:
	.incbin "baserom.gba", 0x2CC2D8, 0x1B4
	.global gScript0167
gScript0167:
	.incbin "baserom.gba", 0x2CC48C, 0xD8
	.global gScript0168
gScript0168:
	.incbin "baserom.gba", 0x2CC564, 0x1324
	.global gScript0169
gScript0169:
	.incbin "baserom.gba", 0x2CD888, 0xE4
	.global gScript0170
gScript0170:
	.incbin "baserom.gba", 0x2CD96C, 0xE0
	.global gScript0171
gScript0171:
	.incbin "baserom.gba", 0x2CDA4C, 0xDC
	.global gScript0172
gScript0172:
	.incbin "baserom.gba", 0x2CDB28, 0x334
	.global gScript0173
gScript0173:
	.incbin "build-mod/assets/script_0173.bin"
	.global gScript0174
gScript0174:
	.incbin "baserom.gba", 0x2CDF98, 0x44
	.global gScript0175
gScript0175:
	.incbin "build-mod/assets/script_0175.bin"
	.global gScript0176
gScript0176:
	.incbin "build-mod/assets/script_0176.bin"
	.global gScript0177
gScript0177:
	.incbin "build-mod/assets/script_0177.bin"
	.global gScript0178
gScript0178:
	.incbin "build-mod/assets/script_0178.bin"
	.global gScript0179
gScript0179:
	.incbin "build-mod/assets/script_0179.bin"
	.global gScript0180
gScript0180:
	.incbin "baserom.gba", 0x2CE780, 0x44
	.global gScript0181
gScript0181:
	.incbin "baserom.gba", 0x2CE7C4, 0x48
	.global gScript0182
gScript0182:
	.incbin "build-mod/assets/script_0182.bin"
	.global gScript0183
gScript0183:
	.incbin "baserom.gba", 0x2CE850, 0x48
	.global gScript0184
gScript0184:
	.incbin "baserom.gba", 0x2CE898, 0x44
	.global gScript0185
gScript0185:
	.incbin "baserom.gba", 0x2CE8DC, 0x4C
	.global gScript0186
gScript0186:
	.incbin "baserom.gba", 0x2CE928, 0x50
	.global gScript0187
gScript0187:
	.incbin "build-mod/assets/script_0187.bin"
	.global gScript0188
gScript0188:
	.incbin "build-mod/assets/script_0188.bin"
	.global gScript0189
gScript0189:
	.incbin "baserom.gba", 0x2CEB90, 0x44
	.global gScript0190
gScript0190:
	.incbin "baserom.gba", 0x2CEBD4, 0x44
	.global gScript0191
gScript0191:
	.incbin "baserom.gba", 0x2CEC18, 0x48
	.global gScript0192
gScript0192:
	.incbin "build-mod/assets/script_0192.bin"
	.global gScript0193
gScript0193:
	.incbin "build-mod/assets/script_0193.bin"
	.global gScript0194
gScript0194:
	.incbin "baserom.gba", 0x2CECE8, 0x4C
	.global gScript0195
gScript0195:
	.incbin "baserom.gba", 0x2CED34, 0x48
	.global gScript0196
gScript0196:
	.incbin "baserom.gba", 0x2CED7C, 0x44
	.global gScript0197
gScript0197:
	.incbin "baserom.gba", 0x2CEDC0, 0x50
	.global gScript0198
gScript0198:
	.incbin "baserom.gba", 0x2CEE10, 0x4C
	.global gScript0199
gScript0199:
	.incbin "baserom.gba", 0x2CEE5C, 0x48
	.global gScript0200
gScript0200:
	.incbin "build-mod/assets/script_0200.bin"
	.global gScript0201
gScript0201:
	.incbin "build-mod/assets/script_0201.bin"
	.global gScript0202
gScript0202:
	.incbin "baserom.gba", 0x2CEF94, 0x1FCC
	.global gScript0203
gScript0203:
	.incbin "baserom.gba", 0x2D0F60, 0x44
	.global gScript0204
gScript0204:
	.incbin "baserom.gba", 0x2D0FA4, 0x44
	.global gScript0205
gScript0205:
	.incbin "build-mod/assets/script_0205.bin"
	.global gScript0206
gScript0206:
	.incbin "build-mod/assets/script_0206.bin"
	.global gScript0207
gScript0207:
	.incbin "baserom.gba", 0x2D1418, 0x4C
	.global gScript0208
gScript0208:
	.incbin "build-mod/assets/script_0208.bin"
	.global gScript0209
gScript0209:
	.incbin "baserom.gba", 0x2D14A8, 0xB8
	.global gScript0210
gScript0210:
	.incbin "baserom.gba", 0x2D1560, 0xB8
	.global gScript0211
gScript0211:
	.incbin "baserom.gba", 0x2D1618, 0xB8
	.global gScript0212
gScript0212:
	.incbin "baserom.gba", 0x2D16D0, 0xB8
	.global gScript0213
gScript0213:
	.incbin "baserom.gba", 0x2D1788, 0xB8
	.global gScript0214
gScript0214:
	.incbin "baserom.gba", 0x2D1840, 0xB8
	.global gScript0215
gScript0215:
	.incbin "baserom.gba", 0x2D18F8, 0xB8
	.global gScript0216
gScript0216:
	.incbin "baserom.gba", 0x2D19B0, 0xB8
	.global gScript0217
gScript0217:
	.incbin "baserom.gba", 0x2D1A68, 0x10C
	.global gScript0218
gScript0218:
	.incbin "baserom.gba", 0x2D1B74, 0x280
	.global gScript0219
gScript0219:
	.incbin "baserom.gba", 0x2D1DF4, 0x234
	.global gScript0220
gScript0220:
	.incbin "baserom.gba", 0x2D2028, 0x1C0
	.global gScript0221
gScript0221:
	.incbin "baserom.gba", 0x2D21E8, 0x84
	.global gScript0222
gScript0222:
	.incbin "build-mod/assets/script_0222.bin"
	.global gScript0223
gScript0223:
	.incbin "baserom.gba", 0x2D22E8, 0x21C
	.global gScript0224
gScript0224:
	.incbin "baserom.gba", 0x2D2504, 0x1AC
	.global gScript0225
gScript0225:
	.incbin "baserom.gba", 0x2D26B0, 0x3D0
	.global gScript0226
gScript0226:
	.incbin "build-mod/assets/script_0226.bin"
	.global gScript0227
gScript0227:
	.incbin "build-mod/assets/script_0227.bin"
	.global gScript0228
gScript0228:
	.incbin "baserom.gba", 0x2D2B00, 0x1D0
	.global gScript0229
gScript0229:
	.incbin "baserom.gba", 0x2D2CD0, 0x368
	.global gScript0230
gScript0230:
	.incbin "baserom.gba", 0x2D3038, 0x48
	.global gScript0231
gScript0231:
	.incbin "baserom.gba", 0x2D3080, 0x48
	.global gScript0232
gScript0232:
	.incbin "baserom.gba", 0x2D30C8, 0x48
	.global gScript0233
gScript0233:
	.incbin "build-mod/assets/script_0233.bin"
	.global gScript0234
gScript0234:
	.incbin "baserom.gba", 0x2D3154, 0x44
	.global gScript0235
gScript0235:
	.incbin "baserom.gba", 0x2D3198, 0x44
	.global gScript0236
gScript0236:
	.incbin "baserom.gba", 0x2D31DC, 0x44
	.global gScript0237
gScript0237:
	.incbin "baserom.gba", 0x2D3220, 0x1D8
	.global gScript0238
gScript0238:
	.incbin "build-mod/assets/script_0238.bin"
	.global gScript0239
gScript0239:
	.incbin "build-mod/assets/script_0239.bin"
	.global gScript0240
gScript0240:
	.incbin "build-mod/assets/script_0240.bin"
	.global gScript0241
gScript0241:
	.incbin "baserom.gba", 0x2D3900, 0x44
	.global gScript0242
gScript0242:
	.incbin "baserom.gba", 0x2D3944, 0x48
	.global gScript0243
gScript0243:
	.incbin "build-mod/assets/script_0243.bin"
	.global gScript0244
gScript0244:
	.incbin "build-mod/assets/script_0244.bin"
	.global gScript0245
gScript0245:
	.incbin "build-mod/assets/script_0245.bin"
	.global gScript0246
gScript0246:
	.incbin "baserom.gba", 0x2D3A58, 0x44
	.global gScript0247
gScript0247:
	.incbin "baserom.gba", 0x2D3A9C, 0x44
	.global gScript0248
gScript0248:
	.incbin "build-mod/assets/script_0248.bin"
	.global gScript0249
gScript0249:
	.incbin "baserom.gba", 0x2D3B24, 0x44
	.global gScript0250
gScript0250:
	.incbin "build-mod/assets/script_0250.bin"
	.global gScript0251
gScript0251:
	.incbin "build-mod/assets/script_0251.bin"
	.global gScript0252
gScript0252:
	.incbin "build-mod/assets/script_0252.bin"
	.global gScript0253
gScript0253:
	.incbin "baserom.gba", 0x2D3C60, 0x4C
	.global gScript0254
gScript0254:
	.incbin "baserom.gba", 0x2D3CAC, 0x44
	.global gScript0255
gScript0255:
	.incbin "build-mod/assets/script_0255.bin"
	.global gScript0256
gScript0256:
	.incbin "build-mod/assets/script_0256.bin"
	.global gScript0257
gScript0257:
	.incbin "baserom.gba", 0x2D3D78, 0x48
	.global gScript0258
gScript0258:
	.incbin "build-mod/assets/script_0258.bin"
	.global gScript0259
gScript0259:
	.incbin "build-mod/assets/script_0259.bin"
	.global gScript0260
gScript0260:
	.incbin "baserom.gba", 0x2D4174, 0x48
	.global gScript0261
gScript0261:
	.incbin "build-mod/assets/script_0261.bin"
	.global gScript0262
gScript0262:
	.incbin "baserom.gba", 0x2D4208, 0x50
	.global gScript0263
gScript0263:
	.incbin "baserom.gba", 0x2D4258, 0x4C
	.global gScript0264
gScript0264:
	.incbin "baserom.gba", 0x2D42A4, 0x44
	.global gScript0265
gScript0265:
	.incbin "baserom.gba", 0x2D42E8, 0x44
	.global gScript0266
gScript0266:
	.incbin "baserom.gba", 0x2D432C, 0x48
	.global gScript0267
gScript0267:
	.incbin "build-mod/assets/script_0267.bin"
	.global gScript0268
gScript0268:
	.incbin "build-mod/assets/script_0268.bin"
	.global gScript0269
gScript0269:
	.incbin "baserom.gba", 0x2D4464, 0x44
	.global gScript0270
gScript0270:
	.incbin "build-mod/assets/script_0270.bin"
	.global gScript0271
gScript0271:
	.incbin "build-mod/assets/script_0271.bin"
	.global gScript0272
gScript0272:
	.incbin "baserom.gba", 0x2D4970, 0x64C
	.global gScript0273
gScript0273:
	.incbin "build-mod/assets/script_0273.bin"
	.global gScript0274
gScript0274:
	.incbin "build-mod/assets/script_0274.bin"
	.global gScript0275
gScript0275:
	.incbin "build-mod/assets/script_0275.bin"
	.global gScript0276
gScript0276:
	.incbin "baserom.gba", 0x2D51B4, 0x44
	.global gScript0277
gScript0277:
	.incbin "build-mod/assets/script_0277.bin"
	.global gScript0278
gScript0278:
	.incbin "build-mod/assets/script_0278.bin"
	.global gScript0279
gScript0279:
	.incbin "baserom.gba", 0x2D5280, 0x44
	.global gScript0280
gScript0280:
	.incbin "baserom.gba", 0x2D52C4, 0x44
	.global gScript0281
gScript0281:
	.incbin "build-mod/assets/script_0281.bin"
	.global gScript0282
gScript0282:
	.incbin "build-mod/assets/script_0282.bin"
	.global gScript0283
gScript0283:
	.incbin "baserom.gba", 0x2D5390, 0x44
	.global gScript0284
gScript0284:
	.incbin "build-mod/assets/script_0284.bin"
	.global gScript0285
gScript0285:
	.incbin "baserom.gba", 0x2D54AC, 0x1324
	.global gScript0286
gScript0286:
	.incbin "build-mod/assets/script_0286.bin"
	.global gScript0287
gScript0287:
	.incbin "baserom.gba", 0x2D6814, 0x48
	.global gScript0288
gScript0288:
	.incbin "baserom.gba", 0x2D685C, 0x50
	.global gScript0289
gScript0289:
	.incbin "baserom.gba", 0x2D68AC, 0x4C
	.global gScript0290
gScript0290:
	.incbin "baserom.gba", 0x2D68F8, 0x50
	.global gScript0291
gScript0291:
	.incbin "build-mod/assets/script_0291.bin"
	.global gScript0292
gScript0292:
	.incbin "baserom.gba", 0x2D698C, 0x33C
	.global gScript0293
gScript0293:
	.incbin "build-mod/assets/script_0293.bin"
	.global gScript0294
gScript0294:
	.incbin "baserom.gba", 0x2D6D8C, 0x44
	.global gScript0295
gScript0295:
	.incbin "baserom.gba", 0x2D6DD0, 0x48
	.global gScript0296
gScript0296:
	.incbin "build-mod/assets/script_0296.bin"
	.global gScript0297
gScript0297:
	.incbin "baserom.gba", 0x2D6E5C, 0x44
	.global gScript0298
gScript0298:
	.incbin "baserom.gba", 0x2D6EA0, 0x44
	.global gScript0299
gScript0299:
	.incbin "baserom.gba", 0x2D6EE4, 0x48
	.global gScript0300
gScript0300:
	.incbin "build-mod/assets/script_0300.bin"
	.global gScript0301
gScript0301:
	.incbin "build-mod/assets/script_0301.bin"
	.global gScript0302
gScript0302:
	.incbin "baserom.gba", 0x2D7014, 0x48
	.global gScript0303
gScript0303:
	.incbin "build-mod/assets/script_0303.bin"
	.global gScript0304
gScript0304:
	.incbin "build-mod/assets/script_0304.bin"
	.global gScript0305
gScript0305:
	.incbin "baserom.gba", 0x2D70E4, 0x238
	.global gScript0306
gScript0306:
	.incbin "build-mod/assets/script_0306.bin"
	.global gScript0307
gScript0307:
	.incbin "build-mod/assets/script_0307.bin"
	.global gScript0308
gScript0308:
	.incbin "build-mod/assets/script_0308.bin"
	.global gScript0309
gScript0309:
	.incbin "build-mod/assets/script_0309.bin"
	.global gScript0310
gScript0310:
	.incbin "build-mod/assets/script_0310.bin"
	.global gScript0311
gScript0311:
	.incbin "build-mod/assets/script_0311.bin"
	.global gScript0312
gScript0312:
	.incbin "build-mod/assets/script_0312.bin"
	.global gScript0313
gScript0313:
	.incbin "build-mod/assets/script_0313.bin"
	.global gScript0314
gScript0314:
	.incbin "build-mod/assets/script_0314.bin"
	.global gScript0315
gScript0315:
	.incbin "build-mod/assets/script_0315.bin"
	.global gScript0316
gScript0316:
	.incbin "baserom.gba", 0x2D76F0, 0x16D8
	.global gScript0317
gScript0317:
	.incbin "baserom.gba", 0x2D8DC8, 0x3AC
	.global gScript0318
gScript0318:
	.incbin "build-mod/assets/script_0318.bin"
	.global gScript0319
gScript0319:
	.incbin "build-mod/assets/script_0319.bin"
	.global gScript0320
gScript0320:
	.incbin "baserom.gba", 0x2D969C, 0x88
	.global gScript0321
gScript0321:
	.incbin "baserom.gba", 0x2D9724, 0x88
	.global gScript0322
gScript0322:
	.incbin "baserom.gba", 0x2D97AC, 0x1F0
	.global gScript0323
gScript0323:
	.incbin "baserom.gba", 0x2D999C, 0x44
	.global gScript0324
gScript0324:
	.incbin "build-mod/assets/script_0324.bin"
	.global gScript0325
gScript0325:
	.incbin "baserom.gba", 0x2D9A24, 0x48
	.global gScript0326
gScript0326:
	.incbin "baserom.gba", 0x2D9A6C, 0x44
	.global gScript0327
gScript0327:
	.incbin "baserom.gba", 0x2D9AB0, 0x44
	.global gScript0328
gScript0328:
	.incbin "build-mod/assets/script_0328.bin"
	.global gScript0329
gScript0329:
	.incbin "build-mod/assets/script_0329.bin"
	.global gScript0330
gScript0330:
	.incbin "baserom.gba", 0x2D9BB4, 0x44
	.global gScript0331
gScript0331:
	.incbin "baserom.gba", 0x2D9BF8, 0x48
	.global gScript0332
gScript0332:
	.incbin "build-mod/assets/script_0332.bin"
	.global gScript0333
gScript0333:
	.incbin "baserom.gba", 0x2D9C84, 0x44
	.global gScript0334
gScript0334:
	.incbin "baserom.gba", 0x2D9CC8, 0x48
	.global gScript0335
gScript0335:
	.incbin "baserom.gba", 0x2D9D10, 0x1BC
	.global gScript0336
gScript0336:
	.incbin "baserom.gba", 0x2D9ECC, 0x50
	.global gScript0337
gScript0337:
	.incbin "build-mod/assets/script_0337.bin"
	.global gScript0338
gScript0338:
	.incbin "build-mod/assets/script_0338.bin"
	.global gScript0339
gScript0339:
	.incbin "build-mod/assets/script_0339.bin"
	.global gScript0340
gScript0340:
	.incbin "baserom.gba", 0x2DA028, 0x50
	.global gScript0341
gScript0341:
	.incbin "baserom.gba", 0x2DA078, 0x88C
	.global gScript0342
gScript0342:
	.incbin "baserom.gba", 0x2DA904, 0x528
	.global gScript0343
gScript0343:
	.incbin "baserom.gba", 0x2DAE2C, 0x1B38
	.global gScript0344
gScript0344:
	.incbin "baserom.gba", 0x2DC964, 0x138
	.global gScript0345
gScript0345:
	.incbin "build-mod/assets/script_0345.bin"
	.global gScript0346
gScript0346:
	.incbin "build-mod/assets/script_0346.bin"
	.global gScript0347
gScript0347:
	.incbin "baserom.gba", 0x2DCB1C, 0x3D0
	.global gScript0348
gScript0348:
	.incbin "build-mod/assets/script_0348.bin"
	.global gScript0349
gScript0349:
	.incbin "baserom.gba", 0x2DCF28, 0x188
	.global gScript0350
gScript0350:
	.incbin "baserom.gba", 0x2DD0B0, 0xB04
	.global gScript0351
gScript0351:
	.incbin "build-mod/assets/script_0351.bin"
	.global gScript0352
gScript0352:
	.incbin "build-mod/assets/script_0352.bin"
	.global gScript0353
gScript0353:
	.incbin "build-mod/assets/script_0353.bin"
	.global gScript0354
gScript0354:
	.incbin "baserom.gba", 0x2DDE5C, 0x3B4
	.global gScript0355
gScript0355:
	.incbin "build-mod/assets/script_0355.bin"
	.global gScript0356
gScript0356:
	.incbin "baserom.gba", 0x2DE254, 0xAAC
	.global gScript0357
gScript0357:
	.incbin "build-mod/assets/script_0357.bin"
	.global gScript0358
gScript0358:
	.incbin "baserom.gba", 0x2DED94, 0x3644
	.global gScript0359
gScript0359:
	.incbin "baserom.gba", 0x2E23D8, 0x1DC
	.global gScript0360
gScript0360:
	.incbin "build-mod/assets/script_0360.bin"
	.global gScript0361
gScript0361:
	.incbin "build-mod/assets/script_0361.bin"
	.global gScript0362
gScript0362:
	.incbin "build-mod/assets/script_0362.bin"
	.global gScript0363
gScript0363:
	.incbin "build-mod/assets/script_0363.bin"
	.global gScript0364
gScript0364:
	.incbin "baserom.gba", 0x2E2924, 0x44
	.global gScript0365
gScript0365:
	.incbin "baserom.gba", 0x2E2968, 0x48
	.global gScript0366
gScript0366:
	.incbin "baserom.gba", 0x2E29B0, 0x48
	.global gScript0367
gScript0367:
	.incbin "build-mod/assets/script_0367.bin"
	.global gScript0368
gScript0368:
	.incbin "baserom.gba", 0x2E2A44, 0x1A4
	.global gScript0369
gScript0369:
	.incbin "baserom.gba", 0x2E2BE8, 0x44
	.global gScript0370
gScript0370:
	.incbin "build-mod/assets/script_0370.bin"
	.global gScript0371
gScript0371:
	.incbin "build-mod/assets/script_0371.bin"
	.global gScript0372
gScript0372:
	.incbin "build-mod/assets/script_0372.bin"
	.global gScript0373
gScript0373:
	.incbin "build-mod/assets/script_0373.bin"
	.global gScript0374
gScript0374:
	.incbin "build-mod/assets/script_0374.bin"
	.global gScript0375
gScript0375:
	.incbin "build-mod/assets/script_0375.bin"
	.global gScript0376
gScript0376:
	.incbin "build-mod/assets/script_0376.bin"
	.global gScript0377
gScript0377:
	.incbin "build-mod/assets/script_0377.bin"
	.global gScript0378
gScript0378:
	.incbin "build-mod/assets/script_0378.bin"
	.global gScript0379
gScript0379:
	.incbin "build-mod/assets/script_0379.bin"
	.global gScript0380
gScript0380:
	.incbin "build-mod/assets/script_0380.bin"
	.global gScript0381
gScript0381:
	.incbin "build-mod/assets/script_0381.bin"
	.global gScript0382
gScript0382:
	.incbin "build-mod/assets/script_0382.bin"
	.global gScript0383
gScript0383:
	.incbin "build-mod/assets/script_0383.bin"
	.global gScript0384
gScript0384:
	.incbin "baserom.gba", 0x2EB638, 0x48
	.global gScript0385
gScript0385:
	.incbin "baserom.gba", 0x2EB680, 0x50
	.global gScript0386
gScript0386:
	.incbin "baserom.gba", 0x2EB6D0, 0x4C
	.global gScript0387
gScript0387:
	.incbin "baserom.gba", 0x2EB71C, 0x50
	.global gScript0388
gScript0388:
	.incbin "build-mod/assets/script_0388.bin"
	.global gScript0389
gScript0389:
	.incbin "build-mod/assets/script_0389.bin"
	.global gScript0390
gScript0390:
	.incbin "baserom.gba", 0x2EB868, 0x17C
	.global gScript0391
gScript0391:
	.incbin "baserom.gba", 0x2EB9E4, 0x48
	.global gScript0392
gScript0392:
	.incbin "baserom.gba", 0x2EBA2C, 0x44
	.global gScript0393
gScript0393:
	.incbin "baserom.gba", 0x2EBA70, 0x48
	.global gScript0394
gScript0394:
	.incbin "build-mod/assets/script_0394.bin"
	.global gScript0395
gScript0395:
	.incbin "build-mod/assets/script_0395.bin"
	.global gScript0396
gScript0396:
	.incbin "baserom.gba", 0x2EBBA8, 0x54
	.global gScript0397
gScript0397:
	.incbin "baserom.gba", 0x2EBBFC, 0x44
	.global gScript0398
gScript0398:
	.incbin "build-mod/assets/script_0398.bin"
	.global gScript0399
gScript0399:
	.incbin "build-mod/assets/script_0399.bin"
	.global gScript0400
gScript0400:
	.incbin "build-mod/assets/script_0400.bin"
	.global gScript0401
gScript0401:
	.incbin "build-mod/assets/script_0401.bin"
	.global gScript0402
gScript0402:
	.incbin "build-mod/assets/script_0402.bin"
	.global gScript0403
gScript0403:
	.incbin "baserom.gba", 0x2EBE24, 0xD9C
	.global gScript0404
gScript0404:
	.incbin "baserom.gba", 0x2ECBC0, 0xDAC
	.global gScript0405
gScript0405:
	.incbin "build-mod/assets/script_0405.bin"
	.global gScript0406
gScript0406:
	.incbin "baserom.gba", 0x2EDAB4, 0x4A8
	.global gScript0407
gScript0407:
	.incbin "baserom.gba", 0x2EDF5C, 0x50
	.global gScript0408
gScript0408:
	.incbin "baserom.gba", 0x2EDFAC, 0x54
	.global gScript0409
gScript0409:
	.incbin "baserom.gba", 0x2EE000, 0x24F8
	.global gScript0410
gScript0410:
	.incbin "baserom.gba", 0x2F04F8, 0xC08
	.global gScript0411
gScript0411:
	.incbin "baserom.gba", 0x2F1100, 0xC04
	.global gScript0412
gScript0412:
	.incbin "build-mod/assets/script_0412.bin"
	.global gScript0413
gScript0413:
	.incbin "build-mod/assets/script_0413.bin"
	.global gScript0414
gScript0414:
	.incbin "baserom.gba", 0x2F1D94, 0x44
	.global gScript0415
gScript0415:
	.incbin "build-mod/assets/script_0415.bin"
	.global gScript0416
gScript0416:
	.incbin "baserom.gba", 0x2F1E90, 0x130
	.global gScript0417
gScript0417:
	.incbin "baserom.gba", 0x2F1FC0, 0x48
	.global gScript0418
gScript0418:
	.incbin "baserom.gba", 0x2F2008, 0x4C
	.global gScript0419
gScript0419:
	.incbin "baserom.gba", 0x2F2054, 0x4C
	.global gScript0420
gScript0420:
	.incbin "baserom.gba", 0x2F20A0, 0x48
	.global gScript0421
gScript0421:
	.incbin "baserom.gba", 0x2F20E8, 0x44
	.global gScript0422
gScript0422:
	.incbin "build-mod/assets/script_0422.bin"
	.global gScript0423
gScript0423:
	.incbin "baserom.gba", 0x2F2198, 0x6EC
	.global gScript0424
gScript0424:
	.incbin "build-mod/assets/script_0424.bin"
	.global gScript0425
gScript0425:
	.incbin "baserom.gba", 0x2F2A24, 0x220
	.global gScript0426
gScript0426:
	.incbin "build-mod/assets/script_0426.bin"
	.global gScript0427
gScript0427:
	.incbin "baserom.gba", 0x2F2C80, 0x3D0
	.global gScript0428
gScript0428:
	.incbin "build-mod/assets/script_0428.bin"
	.global gScript0429
gScript0429:
	.incbin "baserom.gba", 0x2F308C, 0x44
	.global gScript0430
gScript0430:
	.incbin "baserom.gba", 0x2F30D0, 0x2BC
	.global gScript0431
gScript0431:
	.incbin "baserom.gba", 0x2F338C, 0x44
	.global gScript0432
gScript0432:
	.incbin "build-mod/assets/script_0432.bin"
	.global gScript0433
gScript0433:
	.incbin "baserom.gba", 0x2F3414, 0x48
	.global gScript0434
gScript0434:
	.incbin "build-mod/assets/script_0434.bin"
	.global gScript0435
gScript0435:
	.incbin "baserom.gba", 0x2F34A0, 0x50
	.global gScript0436
gScript0436:
	.incbin "build-mod/assets/script_0436.bin"
	.global gScript0437
gScript0437:
	.incbin "baserom.gba", 0x2F3534, 0x4C
	.global gScript0438
gScript0438:
	.incbin "baserom.gba", 0x2F3580, 0x50
	.global gScript0439
gScript0439:
	.incbin "build-mod/assets/script_0439.bin"
	.global gScript0440
gScript0440:
	.incbin "build-mod/assets/script_0440.bin"
	.global gScript0441
gScript0441:
	.incbin "baserom.gba", 0x2F3718, 0x1B8
	.global gScript0442
gScript0442:
	.incbin "baserom.gba", 0x2F38D0, 0xB8
	.global gScript0443
gScript0443:
	.incbin "baserom.gba", 0x2F3988, 0xB8
	.global gScript0444
gScript0444:
	.incbin "baserom.gba", 0x2F3A40, 0xB8
	.global gScript0445
gScript0445:
	.incbin "baserom.gba", 0x2F3AF8, 0xB8
	.global gScript0446
gScript0446:
	.incbin "baserom.gba", 0x2F3BB0, 0xB8
	.global gScript0447
gScript0447:
	.incbin "baserom.gba", 0x2F3C68, 0xB8
	.global gScript0448
gScript0448:
	.incbin "baserom.gba", 0x2F3D20, 0xB8
	.global gScript0449
gScript0449:
	.incbin "baserom.gba", 0x2F3DD8, 0xB8
	.global gScript0450
gScript0450:
	.incbin "baserom.gba", 0x2F3E90, 0xB8
	.global gScript0451
gScript0451:
	.incbin "baserom.gba", 0x2F3F48, 0xB8
	.global gScript0452
gScript0452:
	.incbin "baserom.gba", 0x2F4000, 0xB8
	.global gScript0453
gScript0453:
	.incbin "baserom.gba", 0x2F40B8, 0xB8
	.global gScript0454
gScript0454:
	.incbin "baserom.gba", 0x2F4170, 0xB8
	.global gScript0455
gScript0455:
	.incbin "baserom.gba", 0x2F4228, 0xB8
	.global gScript0456
gScript0456:
	.incbin "baserom.gba", 0x2F42E0, 0xB8
	.global gScript0457
gScript0457:
	.incbin "baserom.gba", 0x2F4398, 0xB8
	.global gScript0458
gScript0458:
	.incbin "baserom.gba", 0x2F4450, 0xFC
	.global gScript0459
gScript0459:
	.incbin "baserom.gba", 0x2F454C, 0xEC
	.global gScript0460
gScript0460:
	.incbin "baserom.gba", 0x2F4638, 0xEC
	.global gScript0461
gScript0461:
	.incbin "baserom.gba", 0x2F4724, 0x84
	.global gScript0462
gScript0462:
	.incbin "build-mod/assets/script_0462.bin"
	.global gScript0463
gScript0463:
	.incbin "baserom.gba", 0x2F4820, 0x1B8
	.global gScript0464
gScript0464:
	.incbin "baserom.gba", 0x2F49D8, 0xB8
	.global gScript0465
gScript0465:
	.incbin "baserom.gba", 0x2F4A90, 0x1F9C
	.global gScript0466
gScript0466:
	.incbin "baserom.gba", 0x2F6A2C, 0x205C
	.global gScript0467
gScript0467:
	.incbin "baserom.gba", 0x2F8A88, 0x1F9C
	.global gScript0468
gScript0468:
	.incbin "baserom.gba", 0x2FAA24, 0x1F34
	.global gScript0469
gScript0469:
	.incbin "baserom.gba", 0x2FC958, 0x2128
	.global gScript0470
gScript0470:
	.incbin "baserom.gba", 0x2FEA80, 0x21FC
	.global gScript0471
gScript0471:
	.incbin "baserom.gba", 0x300C7C, 0x2034
	.global gScript0472
gScript0472:
	.incbin "baserom.gba", 0x302CB0, 0x2038
	.global gScript0473
gScript0473:
	.incbin "baserom.gba", 0x304CE8, 0x203C
	.global gScript0474
gScript0474:
	.incbin "baserom.gba", 0x306D24, 0x2040
	.global gScript0475
gScript0475:
	.incbin "baserom.gba", 0x308D64, 0x2034
	.global gScript0476
gScript0476:
	.incbin "baserom.gba", 0x30AD98, 0x2034
	.global gScript0477
gScript0477:
	.incbin "baserom.gba", 0x30CDCC, 0x2084
	.global gScript0478
gScript0478:
	.incbin "baserom.gba", 0x30EE50, 0x2038
	.global gScript0479
gScript0479:
	.incbin "baserom.gba", 0x310E88, 0x2240
	.global gScript0480
gScript0480:
	.incbin "baserom.gba", 0x3130C8, 0x1F34
	.global gScript0481
gScript0481:
	.incbin "baserom.gba", 0x314FFC, 0x1F34
	.global gScript0482
gScript0482:
	.incbin "baserom.gba", 0x316F30, 0x1FE4
	.global gScript0483
gScript0483:
	.incbin "baserom.gba", 0x318F14, 0x2F14
	.global gScript0484
gScript0484:
	.incbin "baserom.gba", 0x31BE28, 0x20C8
	.global gScript0485
gScript0485:
	.incbin "baserom.gba", 0x31DEF0, 0x2010
	.global gScript0486
gScript0486:
	.incbin "baserom.gba", 0x31FF00, 0x2054
	.global gScript0487
gScript0487:
	.incbin "baserom.gba", 0x321F54, 0x2CD8
	.global gScript0488
gScript0488:
	.incbin "build-mod/assets/script_0488.bin"
	.global gScript0489
gScript0489:
	.incbin "baserom.gba", 0x326C94, 0x2000
	.global gScript0490
gScript0490:
	.incbin "baserom.gba", 0x328C94, 0x74
	.global gScript0491
gScript0491:
	.incbin "baserom.gba", 0x328D08, 0x80
	.global gScript0492
gScript0492:
	.incbin "baserom.gba", 0x328D88, 0x434
	.global gScript0493
gScript0493:
	.incbin "baserom.gba", 0x3291BC, 0x90
	.global gScript0494
gScript0494:
	.incbin "baserom.gba", 0x32924C, 0x6C
	.global gScript0495
gScript0495:
	.incbin "baserom.gba", 0x3292B8, 0x4C
	.global gScript0496
gScript0496:
	.incbin "baserom.gba", 0x329304, 0x74
	.global gScript0497
gScript0497:
	.incbin "baserom.gba", 0x329378, 0x94
	.global gScript0498
gScript0498:
	.incbin "baserom.gba", 0x32940C, 0x94
	.global gScript0499
gScript0499:
	.incbin "baserom.gba", 0x3294A0, 0x78
	.global gScript0500
gScript0500:
	.incbin "baserom.gba", 0x329518, 0x7C
	.global gScript0501
gScript0501:
	.incbin "baserom.gba", 0x329594, 0x64
	.global gScript0502
gScript0502:
	.incbin "baserom.gba", 0x3295F8, 0xF8
	.global gScript0503
gScript0503:
	.incbin "baserom.gba", 0x3296F0, 0x90
	.global gScript0504
gScript0504:
	.incbin "baserom.gba", 0x329780, 0x70
	.global gScript0505
gScript0505:
	.incbin "baserom.gba", 0x3297F0, 0x84
	.global gScript0506
gScript0506:
	.incbin "baserom.gba", 0x329874, 0x74
	.global gScript0507
gScript0507:
	.incbin "baserom.gba", 0x3298E8, 0x7C
	.global gScript0508
gScript0508:
	.incbin "baserom.gba", 0x329964, 0x78
	.global gScript0509
gScript0509:
	.incbin "baserom.gba", 0x3299DC, 0x88
	.global gScript0510
gScript0510:
	.incbin "baserom.gba", 0x329A64, 0x74
	.global gScript0511
gScript0511:
	.incbin "baserom.gba", 0x329AD8, 0x44
	.global gScript0512
gScript0512:
	.incbin "baserom.gba", 0x329B1C, 0x48
	.global gScript0513
gScript0513:
	.incbin "build-mod/assets/script_0513.bin"
	.global gScript0514
gScript0514:
	.incbin "build-mod/assets/script_0514.bin"
	.global gScript0515
gScript0515:
	.incbin "build-mod/assets/script_0515.bin"
	.global gScript0516
gScript0516:
	.incbin "build-mod/assets/script_0516.bin"
	.global gScript0517
gScript0517:
	.incbin "baserom.gba", 0x329D24, 0x44
	.global gScript0518
gScript0518:
	.incbin "build-mod/assets/script_0518.bin"
	.global gScript0519
gScript0519:
	.incbin "build-mod/assets/script_0519.bin"
	.global gScript0520
gScript0520:
	.incbin "baserom.gba", 0x32A3E8, 0x44
	.global gScript0521
gScript0521:
	.incbin "build-mod/assets/script_0521.bin"
	.global gScript0522
gScript0522:
	.incbin "baserom.gba", 0x32A4A4, 0x48
	.global gScript0523
gScript0523:
	.incbin "build-mod/assets/script_0523.bin"
	.global gScript0524
gScript0524:
	.incbin "build-mod/assets/script_0524.bin"
	.global gScript0525
gScript0525:
	.incbin "build-mod/assets/script_0525.bin"
	.global gScript0526
gScript0526:
	.incbin "build-mod/assets/script_0526.bin"
	.global gScript0527
gScript0527:
	.incbin "build-mod/assets/script_0527.bin"
	.global gScript0528
gScript0528:
	.incbin "build-mod/assets/script_0528.bin"
	.global gScript0529
gScript0529:
	.incbin "build-mod/assets/script_0529.bin"
	.global gScript0530
gScript0530:
	.incbin "build-mod/assets/script_0530.bin"
	.global gScript0531
gScript0531:
	.incbin "baserom.gba", 0x32D438, 0x278
	.global gScript0532
gScript0532:
	.incbin "baserom.gba", 0x32D6B0, 0x268
	.global gScript0533
gScript0533:
	.incbin "baserom.gba", 0x32D918, 0x220
	.global gScript0534
gScript0534:
	.incbin "build-mod/assets/script_0534.bin"
	.global gScript0535
gScript0535:
	.incbin "build-mod/assets/script_0535.bin"
	.global gScript0536
gScript0536:
	.incbin "baserom.gba", 0x32DBB8, 0x3D0
	.global gScript0537
gScript0537:
	.incbin "build-mod/assets/script_0537.bin"
	.global gScript0538
gScript0538:
	.incbin "build-mod/assets/script_0538.bin"
	.global gScript0539
gScript0539:
	.incbin "build-mod/assets/script_0539.bin"
	.global gScript0540
gScript0540:
	.incbin "baserom.gba", 0x32E04C, 0x4A0
	.global gScript0541
gScript0541:
	.incbin "baserom.gba", 0x32E4EC, 0x1D0
	.global gScript0542
gScript0542:
	.incbin "baserom.gba", 0x32E6BC, 0x44
	.global gScript0543
gScript0543:
	.incbin "build-mod/assets/script_0543.bin"
	.global gScript0544
gScript0544:
	.incbin "build-mod/assets/script_0544.bin"
	.global gScript0545
gScript0545:
	.incbin "baserom.gba", 0x32E788, 0x48
	.global gScript0546
gScript0546:
	.incbin "baserom.gba", 0x32E7D0, 0x44
	.global gScript0547
gScript0547:
	.incbin "baserom.gba", 0x32E814, 0x50
	.global gScript0548
gScript0548:
	.incbin "baserom.gba", 0x32E864, 0x48
	.global gScript0549
gScript0549:
	.incbin "build-mod/assets/script_0549.bin"
	.global gScript0550
gScript0550:
	.incbin "build-mod/assets/script_0550.bin"
	.global gScript0551
gScript0551:
	.incbin "baserom.gba", 0x32EB48, 0x48
	.global gScript0552
gScript0552:
	.incbin "build-mod/assets/script_0552.bin"
	.global gScript0553
gScript0553:
	.incbin "baserom.gba", 0x32EBD4, 0x44
	.global gScript0554
gScript0554:
	.incbin "baserom.gba", 0x32EC18, 0x48
	.global gScript0555
gScript0555:
	.incbin "baserom.gba", 0x32EC60, 0x4C
	.global gScript0556
gScript0556:
	.incbin "baserom.gba", 0x32ECAC, 0x50
	.global gScript0557
gScript0557:
	.incbin "baserom.gba", 0x32ECFC, 0x44
	.global gScript0558
gScript0558:
	.incbin "build-mod/assets/script_0558.bin"
	.global gScript0559
gScript0559:
	.incbin "build-mod/assets/script_0559.bin"
	.global gScript0560
gScript0560:
	.incbin "build-mod/assets/script_0560.bin"
	.global gScript0561
gScript0561:
	.incbin "baserom.gba", 0x32EEF4, 0x250
	.global gScript0562
gScript0562:
	.incbin "baserom.gba", 0x32F144, 0x48
	.global gScript0563
gScript0563:
	.incbin "baserom.gba", 0x32F18C, 0x44
	.global gScript0564
gScript0564:
	.incbin "baserom.gba", 0x32F1D0, 0x48
	.global gScript0565
gScript0565:
	.incbin "build-mod/assets/script_0565.bin"
	.global gScript0566
gScript0566:
	.incbin "baserom.gba", 0x32F25C, 0x44
	.global gScript0567
gScript0567:
	.incbin "build-mod/assets/script_0567.bin"
	.global gScript0568
gScript0568:
	.incbin "build-mod/assets/script_0568.bin"
	.global gScript0569
gScript0569:
	.incbin "baserom.gba", 0x32F354, 0x44
	.global gScript0570
gScript0570:
	.incbin "build-mod/assets/script_0570.bin"
	.global gScript0571
gScript0571:
	.incbin "baserom.gba", 0x32F3C0, 0x6198
	.global gScript0572
gScript0572:
	.incbin "baserom.gba", 0x335558, 0x2E4
	.global gScript0573
gScript0573:
	.incbin "baserom.gba", 0x33583C, 0x228
	.global gScript0574
gScript0574:
	.incbin "baserom.gba", 0x335A64, 0x218
	.global gScript0575
gScript0575:
	.incbin "baserom.gba", 0x335C7C, 0x21C
	.global gScript0576
gScript0576:
	.incbin "baserom.gba", 0x335E98, 0x20C
	.global gScript0577
gScript0577:
	.incbin "baserom.gba", 0x3360A4, 0x208
	.global gScript0578
gScript0578:
	.incbin "baserom.gba", 0x3362AC, 0x214
	.global gScript0579
gScript0579:
	.incbin "baserom.gba", 0x3364C0, 0x218
	.global gScript0580
gScript0580:
	.incbin "baserom.gba", 0x3366D8, 0x210
	.global gScript0581
gScript0581:
	.incbin "baserom.gba", 0x3368E8, 0x210
	.global gScript0582
gScript0582:
	.incbin "baserom.gba", 0x336AF8, 0x210
	.global gScript0583
gScript0583:
	.incbin "baserom.gba", 0x336D08, 0x214
	.global gScript0584
gScript0584:
	.incbin "baserom.gba", 0x336F1C, 0x210
	.global gScript0585
gScript0585:
	.incbin "baserom.gba", 0x33712C, 0x21C
	.global gScript0586
gScript0586:
	.incbin "baserom.gba", 0x337348, 0x214
	.global gScript0587
gScript0587:
	.incbin "baserom.gba", 0x33755C, 0x210
	.global gScript0588
gScript0588:
	.incbin "baserom.gba", 0x33776C, 0x1F4
	.global gScript0589
gScript0589:
	.incbin "baserom.gba", 0x337960, 0x5E0
	.global gScript0590
gScript0590:
	.incbin "baserom.gba", 0x337F40, 0x1B0
	.global gScript0591
gScript0591:
	.incbin "build-mod/assets/script_0591.bin"
	.global gScript0592
gScript0592:
	.incbin "baserom.gba", 0x3381A8, 0x298
	.global gScript0593
gScript0593:
	.incbin "baserom.gba", 0x338440, 0x610
	.global gScript0594
gScript0594:
	.incbin "build-mod/assets/script_0594.bin"
	.global gScript0595
gScript0595:
	.incbin "baserom.gba", 0x338B08, 0x198
	.global gScript0596
gScript0596:
	.incbin "baserom.gba", 0x338CA0, 0x298
	.global gScript0597
gScript0597:
	.incbin "baserom.gba", 0x338F38, 0x650
	.global gScript0598
gScript0598:
	.incbin "build-mod/assets/script_0598.bin"
	.global gScript0599
gScript0599:
	.incbin "baserom.gba", 0x339640, 0x19C
	.global gScript0600
gScript0600:
	.incbin "baserom.gba", 0x3397DC, 0x2B8
	.global gScript0601
gScript0601:
	.incbin "baserom.gba", 0x339A94, 0x630
	.global gScript0602
gScript0602:
	.incbin "build-mod/assets/script_0602.bin"
	.global gScript0603
gScript0603:
	.incbin "baserom.gba", 0x33A17C, 0x19C
	.global gScript0604
gScript0604:
	.incbin "baserom.gba", 0x33A318, 0x2B8
	.global gScript0605
gScript0605:
	.incbin "baserom.gba", 0x33A5D0, 0x604
	.global gScript0606
gScript0606:
	.incbin "build-mod/assets/script_0606.bin"
	.global gScript0607
gScript0607:
	.incbin "baserom.gba", 0x33AC8C, 0x19C
	.global gScript0608
gScript0608:
	.incbin "baserom.gba", 0x33AE28, 0x2B4
	.global gScript0609
gScript0609:
	.incbin "build-mod/assets/script_0609.bin"
	.global gScript0610
gScript0610:
	.incbin "baserom.gba", 0x33B1FC, 0x5C0
	.global gScript0611
gScript0611:
	.incbin "build-mod/assets/script_0611.bin"
	.global gScript0612
gScript0612:
	.incbin "build-mod/assets/script_0612.bin"
	.global gScript0613
gScript0613:
	.incbin "build-mod/assets/script_0613.bin"
	.global gScript0614
gScript0614:
	.incbin "baserom.gba", 0x33B9CC, 0x638
	.global gScript0615
gScript0615:
	.incbin "build-mod/assets/script_0615.bin"
	.global gScript0616
gScript0616:
	.incbin "build-mod/assets/script_0616.bin"
	.global gScript0617
gScript0617:
	.incbin "baserom.gba", 0x33C19C, 0x644
	.global gScript0618
gScript0618:
	.incbin "build-mod/assets/script_0618.bin"
	.global gScript0619
gScript0619:
	.incbin "build-mod/assets/script_0619.bin"
	.global gScript0620
gScript0620:
	.incbin "baserom.gba", 0x33C978, 0x648
	.global gScript0621
gScript0621:
	.incbin "build-mod/assets/script_0621.bin"
	.global gScript0622
gScript0622:
	.incbin "build-mod/assets/script_0622.bin"
	.global gScript0623
gScript0623:
	.incbin "baserom.gba", 0x33D158, 0x650
	.global gScript0624
gScript0624:
	.incbin "build-mod/assets/script_0624.bin"
	.global gScript0625
gScript0625:
	.incbin "baserom.gba", 0x33D940, 0x88C
	.global gScript0626
gScript0626:
	.incbin "build-mod/assets/script_0626.bin"
	.global gScript0627
gScript0627:
	.incbin "build-mod/assets/script_0627.bin"
	.global gScript0628
gScript0628:
	.incbin "build-mod/assets/script_0628.bin"
	.global gScript0629
gScript0629:
	.incbin "baserom.gba", 0x33E4D4, 0x8E8
	.global gScript0630
gScript0630:
	.incbin "build-mod/assets/script_0630.bin"
	.global gScript0631
gScript0631:
	.incbin "build-mod/assets/script_0631.bin"
	.global gScript0632
gScript0632:
	.incbin "baserom.gba", 0x33F00C, 0x9C0
	.global gScript0633
gScript0633:
	.incbin "build-mod/assets/script_0633.bin"
	.global gScript0634
gScript0634:
	.incbin "build-mod/assets/script_0634.bin"
	.global gScript0635
gScript0635:
	.incbin "baserom.gba", 0x33FC1C, 0x930
	.global gScript0636
gScript0636:
	.incbin "build-mod/assets/script_0636.bin"
	.global gScript0637
gScript0637:
	.incbin "build-mod/assets/script_0637.bin"
	.global gScript0638
gScript0638:
	.incbin "baserom.gba", 0x34079C, 0x910
	.global gScript0639
gScript0639:
	.incbin "build-mod/assets/script_0639.bin"
	.global gScript0640
gScript0640:
	.incbin "baserom.gba", 0x341244, 0x8A8
	.global gScript0641
gScript0641:
	.incbin "build-mod/assets/script_0641.bin"
	.global gScript0642
gScript0642:
	.incbin "build-mod/assets/script_0642.bin"
	.global gScript0643
gScript0643:
	.incbin "build-mod/assets/script_0643.bin"
	.global gScript0644
gScript0644:
	.incbin "baserom.gba", 0x341DF4, 0x858
	.global gScript0645
gScript0645:
	.incbin "build-mod/assets/script_0645.bin"
	.global gScript0646
gScript0646:
	.incbin "build-mod/assets/script_0646.bin"
	.global gScript0647
gScript0647:
	.incbin "baserom.gba", 0x34289C, 0x930
	.global gScript0648
gScript0648:
	.incbin "build-mod/assets/script_0648.bin"
	.global gScript0649
gScript0649:
	.incbin "build-mod/assets/script_0649.bin"
	.global gScript0650
gScript0650:
	.incbin "baserom.gba", 0x34341C, 0x958
	.global gScript0651
gScript0651:
	.incbin "build-mod/assets/script_0651.bin"
	.global gScript0652
gScript0652:
	.incbin "build-mod/assets/script_0652.bin"
	.global gScript0653
gScript0653:
	.incbin "baserom.gba", 0x343FC4, 0x90C
	.global gScript0654
gScript0654:
	.incbin "baserom.gba", 0x3448D0, 0x514
	.global gScript0655
gScript0655:
	.incbin "baserom.gba", 0x344DE4, 0x538
	.global gScript0656
gScript0656:
	.incbin "baserom.gba", 0x34531C, 0x550
	.global gScript0657
gScript0657:
	.incbin "build-mod/assets/script_0657.bin"
	.global gScript0658
gScript0658:
	.incbin "baserom.gba", 0x345E30, 0x598
	.global gScript0659
gScript0659:
	.incbin "baserom.gba", 0x3463C8, 0x8A4
	.global gScript0660
gScript0660:
	.incbin "baserom.gba", 0x346C6C, 0x8EC
	.global gScript0661
gScript0661:
	.incbin "baserom.gba", 0x347558, 0x870
	.global gScript0662
gScript0662:
	.incbin "baserom.gba", 0x347DC8, 0x8E8
	.global gScript0663
gScript0663:
	.incbin "baserom.gba", 0x3486B0, 0x918
	.global gScript0664
gScript0664:
	.incbin "baserom.gba", 0x348FC8, 0x334
	.global gScript0665
gScript0665:
	.incbin "baserom.gba", 0x3492FC, 0xA0
	.global gScript0666
gScript0666:
	.incbin "build-mod/assets/script_0666.bin"
	.global gScript0667
gScript0667:
	.incbin "baserom.gba", 0x349410, 0x34C
	.global gScript0668
gScript0668:
	.incbin "build-mod/assets/script_0668.bin"
	.global gScript0669
gScript0669:
	.incbin "baserom.gba", 0x3497D0, 0x9C
	.global gScript0670
gScript0670:
	.incbin "baserom.gba", 0x34986C, 0x364
	.global gScript0671
gScript0671:
	.incbin "build-mod/assets/script_0671.bin"
	.global gScript0672
gScript0672:
	.incbin "baserom.gba", 0x349C44, 0x8C
	.global gScript0673
gScript0673:
	.incbin "baserom.gba", 0x349CD0, 0x368
	.global gScript0674
gScript0674:
	.incbin "build-mod/assets/script_0674.bin"
	.global gScript0675
gScript0675:
	.incbin "build-mod/assets/script_0675.bin"
	.global gScript0676
gScript0676:
	.incbin "baserom.gba", 0x34A13C, 0x35C
	.global gScript0677
gScript0677:
	.incbin "build-mod/assets/script_0677.bin"
	.global gScript0678
gScript0678:
	.incbin "baserom.gba", 0x34A50C, 0xA0
	.global gScript0679
gScript0679:
	.incbin "baserom.gba", 0x34A5AC, 0x1F0
	.global gScript0680
gScript0680:
	.incbin "baserom.gba", 0x34A79C, 0x1E8
	.global gScript0681
gScript0681:
	.incbin "baserom.gba", 0x34A984, 0x1F8
	.global gScript0682
gScript0682:
	.incbin "baserom.gba", 0x34AB7C, 0x1DC
	.global gScript0683
gScript0683:
	.incbin "baserom.gba", 0x34AD58, 0x210
	.global gScript0684
gScript0684:
	.incbin "baserom.gba", 0x34AF68, 0x5F8
	.global gScript0685
gScript0685:
	.incbin "baserom.gba", 0x34B560, 0x610
	.global gScript0686
gScript0686:
	.incbin "baserom.gba", 0x34BB70, 0x5EC
	.global gScript0687
gScript0687:
	.incbin "baserom.gba", 0x34C15C, 0x608
	.global gScript0688
gScript0688:
	.incbin "baserom.gba", 0x34C764, 0x5FC
	.global gScript0689
gScript0689:
	.incbin "baserom.gba", 0x34CD60, 0xAD8
	.global gScript0690
gScript0690:
	.incbin "baserom.gba", 0x34D838, 0xAC8
	.global gScript0691
gScript0691:
	.incbin "baserom.gba", 0x34E300, 0xAC8
	.global gScript0692
gScript0692:
	.incbin "baserom.gba", 0x34EDC8, 0x1D0
	.global gScript0693
gScript0693:
	.incbin "baserom.gba", 0x34EF98, 0x1D4
	.global gScript0694
gScript0694:
	.incbin "baserom.gba", 0x34F16C, 0x43C
	.global gScript0695
gScript0695:
	.incbin "baserom.gba", 0x34F5A8, 0x6C8
	.global gScript0696
gScript0696:
	.incbin "baserom.gba", 0x34FC70, 0x108
	.global gScript0697
gScript0697:
	.incbin "baserom.gba", 0x34FD78, 0x178
	.global gScript0698
gScript0698:
	.incbin "baserom.gba", 0x34FEF0, 0xD4
	.global gScript0699
gScript0699:
	.incbin "baserom.gba", 0x34FFC4, 0x6E4
	.global gScript0700
gScript0700:
	.incbin "baserom.gba", 0x3506A8, 0xA8
	.global gScript0701
gScript0701:
	.incbin "baserom.gba", 0x350750, 0x14C
	.global gScript0702
gScript0702:
	.incbin "baserom.gba", 0x35089C, 0x88
	.global gScript0703
gScript0703:
	.incbin "baserom.gba", 0x350924, 0x4E4
	.global gScript0704
gScript0704:
	.incbin "baserom.gba", 0x350E08, 0x414
	.global gScript0705
gScript0705:
	.incbin "baserom.gba", 0x35121C, 0x188
	.global gScript0706
gScript0706:
	.incbin "baserom.gba", 0x3513A4, 0x188
	.global gScript0707
gScript0707:
	.incbin "baserom.gba", 0x35152C, 0x73C
	.global gScript0708
gScript0708:
	.incbin "baserom.gba", 0x351C68, 0x144
	.global gScript0709
gScript0709:
	.incbin "baserom.gba", 0x351DAC, 0xE78
	.global gScript0710
gScript0710:
	.incbin "baserom.gba", 0x352C24, 0x7FC
	.global gScript0711
gScript0711:
	.incbin "baserom.gba", 0x353420, 0x800
	.global gScript0712
gScript0712:
	.incbin "baserom.gba", 0x353C20, 0x454
	.global gScript0713
gScript0713:
	.incbin "baserom.gba", 0x354074, 0x6B4
	.global gScript0714
gScript0714:
	.incbin "baserom.gba", 0x354728, 0x770
	.global gScript0715
gScript0715:
	.incbin "baserom.gba", 0x354E98, 0xEC
	.global gScript0716
gScript0716:
	.incbin "baserom.gba", 0x354F84, 0x3E4
	.global gScript0717
gScript0717:
	.incbin "baserom.gba", 0x355368, 0xDEC
	.global gScript0718
gScript0718:
	.incbin "baserom.gba", 0x356154, 0x628
	.global gScript0719
gScript0719:
	.incbin "baserom.gba", 0x35677C, 0xA0
	.global gScript0720
gScript0720:
	.incbin "baserom.gba", 0x35681C, 0xC4
	.global gScript0721
gScript0721:
	.incbin "baserom.gba", 0x3568E0, 0x6B4
	.global gScript0722
gScript0722:
	.incbin "build-mod/assets/script_0722.bin"
	.global gScript0723
gScript0723:
	.incbin "baserom.gba", 0x357030, 0x90
	.global gScript0724
gScript0724:
	.incbin "baserom.gba", 0x3570C0, 0x6F8
	.global gScript0725
gScript0725:
	.incbin "baserom.gba", 0x3577B8, 0x120
	.global gScript0726
gScript0726:
	.incbin "baserom.gba", 0x3578D8, 0x5B8
	.global gScript0727
gScript0727:
	.incbin "baserom.gba", 0x357E90, 0x98
	.global gScript0728
gScript0728:
	.incbin "baserom.gba", 0x357F28, 0xB4
	.global gScript0729
gScript0729:
	.incbin "baserom.gba", 0x357FDC, 0x9C
	.global gScript0730
gScript0730:
	.incbin "baserom.gba", 0x358078, 0xDC
	.global gScript0731
gScript0731:
	.incbin "baserom.gba", 0x358154, 0xAFC
	.global gScript0732
gScript0732:
	.incbin "baserom.gba", 0x358C50, 0xD08
	.global gScript0733
gScript0733:
	.incbin "baserom.gba", 0x359958, 0x644
	.global gScript0734
gScript0734:
	.incbin "baserom.gba", 0x359F9C, 0xE4
	.global gScript0735
gScript0735:
	.incbin "baserom.gba", 0x35A080, 0xA0
	.global gScript0736
gScript0736:
	.incbin "baserom.gba", 0x35A120, 0x538
	.global gScript0737
gScript0737:
	.incbin "baserom.gba", 0x35A658, 0xDA4
	.global gScript0738
gScript0738:
	.incbin "baserom.gba", 0x35B3FC, 0x7C4
	.global gScript0739
gScript0739:
	.incbin "baserom.gba", 0x35BBC0, 0x155C
	.global gScript0740
gScript0740:
	.incbin "baserom.gba", 0x35D11C, 0x590
	.global gScript0741
gScript0741:
	.incbin "baserom.gba", 0x35D6AC, 0x3B4
	.global gScript0742
gScript0742:
	.incbin "baserom.gba", 0x35DA60, 0x6F8
	.global gScript0743
gScript0743:
	.incbin "baserom.gba", 0x35E158, 0xDC
	.global gScript0744
gScript0744:
	.incbin "baserom.gba", 0x35E234, 0x524
	.global gScript0745
gScript0745:
	.incbin "baserom.gba", 0x35E758, 0xB80
	.global gScript0746
gScript0746:
	.incbin "baserom.gba", 0x35F2D8, 0xD0
	.global gScript0747
gScript0747:
	.incbin "baserom.gba", 0x35F3A8, 0x1A4
	.global gScript0748
gScript0748:
	.incbin "baserom.gba", 0x35F54C, 0xA0
	.global gScript0749
gScript0749:
	.incbin "baserom.gba", 0x35F5EC, 0x30C
	.global gScript0750
gScript0750:
	.incbin "baserom.gba", 0x35F8F8, 0xE24
	.global gScript0751
gScript0751:
	.incbin "baserom.gba", 0x36071C, 0xD28
	.global gScript0752
gScript0752:
	.incbin "baserom.gba", 0x361444, 0xCC
	.global gScript0753
gScript0753:
	.incbin "baserom.gba", 0x361510, 0xCF8
	.global gScript0754
gScript0754:
	.incbin "baserom.gba", 0x362208, 0xAC
	.global gScript0755
gScript0755:
	.incbin "baserom.gba", 0x3622B4, 0xB0
	.global gScript0756
gScript0756:
	.incbin "baserom.gba", 0x362364, 0x664
	.global gScript0757
gScript0757:
	.incbin "baserom.gba", 0x3629C8, 0x134
	.global gScript0758
gScript0758:
	.incbin "baserom.gba", 0x362AFC, 0x168
	.global gScript0759
gScript0759:
	.incbin "baserom.gba", 0x362C64, 0x140
	.global gScript0760
gScript0760:
	.incbin "baserom.gba", 0x362DA4, 0x4DC
	.global gScript0761
gScript0761:
	.incbin "baserom.gba", 0x363280, 0x138
	.global gScript0762
gScript0762:
	.incbin "baserom.gba", 0x3633B8, 0x110
	.global gScript0763
gScript0763:
	.incbin "baserom.gba", 0x3634C8, 0x1668
	.global gScript0764
gScript0764:
	.incbin "baserom.gba", 0x364B30, 0xAC4
	.global gScript0765
gScript0765:
	.incbin "baserom.gba", 0x3655F4, 0x98
	.global gScript0766
gScript0766:
	.incbin "baserom.gba", 0x36568C, 0xC0
	.global gScript0767
gScript0767:
	.incbin "baserom.gba", 0x36574C, 0x464
	.global gScript0768
gScript0768:
	.incbin "baserom.gba", 0x365BB0, 0xD0
	.global gScript0769
gScript0769:
	.incbin "baserom.gba", 0x365C80, 0x654
	.global gScript0770
gScript0770:
	.incbin "baserom.gba", 0x3662D4, 0xB8
	.global gScript0771
gScript0771:
	.incbin "baserom.gba", 0x36638C, 0x10C
	.global gScript0772
gScript0772:
	.incbin "baserom.gba", 0x366498, 0x1AC
	.global gScript0773
gScript0773:
	.incbin "baserom.gba", 0x366644, 0x9DC
	.global gScript0774
gScript0774:
	.incbin "baserom.gba", 0x367020, 0xA8
	.global gScript0775
gScript0775:
	.incbin "baserom.gba", 0x3670C8, 0x178
	.global gScript0776
gScript0776:
	.incbin "baserom.gba", 0x367240, 0xBC8
	.global gScript0777
gScript0777:
	.incbin "baserom.gba", 0x367E08, 0x5E0
	.global gScript0778
gScript0778:
	.incbin "baserom.gba", 0x3683E8, 0xD4
	.global gScript0779
gScript0779:
	.incbin "baserom.gba", 0x3684BC, 0xB60
	.global gScript0780
gScript0780:
	.incbin "baserom.gba", 0x36901C, 0xD4
	.global gScript0781
gScript0781:
	.incbin "baserom.gba", 0x3690F0, 0x7F0
	.global gScript0782
gScript0782:
	.incbin "baserom.gba", 0x3698E0, 0x268
	.global gScript0783
gScript0783:
	.incbin "baserom.gba", 0x369B48, 0x474
	.global gScript0784
gScript0784:
	.incbin "baserom.gba", 0x369FBC, 0x1C8
	.global gScript0785
gScript0785:
	.incbin "baserom.gba", 0x36A184, 0xCC
	.global gScript0786
gScript0786:
	.incbin "baserom.gba", 0x36A250, 0xCF0
	.global gScript0787
gScript0787:
	.incbin "baserom.gba", 0x36AF40, 0x130
	.global gScript0788
gScript0788:
	.incbin "baserom.gba", 0x36B070, 0x1A0
	.global gScript0789
gScript0789:
	.incbin "baserom.gba", 0x36B210, 0x1F4
	.global gScript0790
gScript0790:
	.incbin "baserom.gba", 0x36B404, 0x14C
	.global gScript0791
gScript0791:
	.incbin "baserom.gba", 0x36B550, 0x1DC
	.global gScript0792
gScript0792:
	.incbin "baserom.gba", 0x36B72C, 0x51C
	.global gScript0793
gScript0793:
	.incbin "baserom.gba", 0x36BC48, 0xC0
	.global gScript0794
gScript0794:
	.incbin "baserom.gba", 0x36BD08, 0x500
	.global gScript0795
gScript0795:
	.incbin "baserom.gba", 0x36C208, 0x128C
	.global gScript0796
gScript0796:
	.incbin "baserom.gba", 0x36D494, 0x440
	.global gScript0797
gScript0797:
	.incbin "baserom.gba", 0x36D8D4, 0x140
	.global gScript0798
gScript0798:
	.incbin "baserom.gba", 0x36DA14, 0x244
	.global gScript0799
gScript0799:
	.incbin "baserom.gba", 0x36DC58, 0x36C
	.global gScript0800
gScript0800:
	.incbin "baserom.gba", 0x36DFC4, 0x2C0
	.global gScript0801
gScript0801:
	.incbin "baserom.gba", 0x36E284, 0x4BC
	.global gScript0802
gScript0802:
	.incbin "baserom.gba", 0x36E740, 0x154
	.global gScript0803
gScript0803:
	.incbin "baserom.gba", 0x36E894, 0xE4
	.global gScript0804
gScript0804:
	.incbin "baserom.gba", 0x36E978, 0x654
	.global gScript0805
gScript0805:
	.incbin "baserom.gba", 0x36EFCC, 0x114
	.global gScript0806
gScript0806:
	.incbin "baserom.gba", 0x36F0E0, 0x3B8
	.global gScript0807
gScript0807:
	.incbin "baserom.gba", 0x36F498, 0xE4
	.global gScript0808
gScript0808:
	.incbin "baserom.gba", 0x36F57C, 0xD8
	.global gScript0809
gScript0809:
	.incbin "baserom.gba", 0x36F654, 0x1B4
	.global gScript0810
gScript0810:
	.incbin "baserom.gba", 0x36F808, 0x2C8
	.global gScript0811
gScript0811:
	.incbin "baserom.gba", 0x36FAD0, 0x688
	.global gScript0812
gScript0812:
	.incbin "baserom.gba", 0x370158, 0x358
	.global gScript0813
gScript0813:
	.incbin "baserom.gba", 0x3704B0, 0x1FC
	.global gScript0814
gScript0814:
	.incbin "baserom.gba", 0x3706AC, 0x1F4
	.global gScript0815
gScript0815:
	.incbin "baserom.gba", 0x3708A0, 0x5F0
	.global gScript0816
gScript0816:
	.incbin "baserom.gba", 0x370E90, 0x27C
	.global gScript0817
gScript0817:
	.incbin "build-mod/assets/script_0817.bin"
	.global gScript0818
gScript0818:
	.incbin "baserom.gba", 0x371700, 0x238
	.global gScript0819
gScript0819:
	.incbin "baserom.gba", 0x371938, 0x16C8
	.global gScript0820
gScript0820:
	.incbin "baserom.gba", 0x373000, 0x33C
	.global gScript0821
gScript0821:
	.incbin "baserom.gba", 0x37333C, 0x3E0
	.global gScript0822
gScript0822:
	.incbin "baserom.gba", 0x37371C, 0x118
	.global gScript0823
gScript0823:
	.incbin "baserom.gba", 0x373834, 0x11C
	.global gScript0824
gScript0824:
	.incbin "baserom.gba", 0x373950, 0x11C
	.global gScript0825
gScript0825:
	.incbin "baserom.gba", 0x373A6C, 0x11C
	.global gScript0826
gScript0826:
	.incbin "baserom.gba", 0x373B88, 0x120
	.global gScript0827
gScript0827:
	.incbin "baserom.gba", 0x373CA8, 0x120
	.global gScript0828
gScript0828:
	.incbin "baserom.gba", 0x373DC8, 0x118
	.global gScript0829
gScript0829:
	.incbin "baserom.gba", 0x373EE0, 0x11C
	.global gScript0830
gScript0830:
	.incbin "baserom.gba", 0x373FFC, 0x11C
	.global gScript0831
gScript0831:
	.incbin "baserom.gba", 0x374118, 0x11C
	.global gScript0832
gScript0832:
	.incbin "baserom.gba", 0x374234, 0x120
	.global gScript0833
gScript0833:
	.incbin "baserom.gba", 0x374354, 0x120
	.global gScript0834
gScript0834:
	.incbin "baserom.gba", 0x374474, 0x124
	.global gScript0835
gScript0835:
	.incbin "build-mod/assets/script_0835.bin"
	.global gScript0836
gScript0836:
	.incbin "build-mod/assets/script_0836.bin"
	.global gScript0837
gScript0837:
	.incbin "build-mod/assets/script_0837.bin"
	.global gScript0838
gScript0838:
	.incbin "build-mod/assets/script_0838.bin"
	.global gScript0839
gScript0839:
	.incbin "build-mod/assets/script_0839.bin"
	.global gScript0840
gScript0840:
	.incbin "build-mod/assets/script_0840.bin"
	.global gScript0841
gScript0841:
	.incbin "build-mod/assets/script_0841.bin"
	.global gScript0842
gScript0842:
	.incbin "baserom.gba", 0x3746B0, 0xF4
	.global gScript0843
gScript0843:
	.incbin "baserom.gba", 0x3747A4, 0xF4
	.global gScript0844
gScript0844:
	.incbin "baserom.gba", 0x374898, 0xF0
	.global gScript0845
gScript0845:
	.incbin "baserom.gba", 0x374988, 0x120
	.global gScript0846
gScript0846:
	.incbin "baserom.gba", 0x374AA8, 0x120
	.global gScript0847
gScript0847:
	.incbin "baserom.gba", 0x374BC8, 0x4CC
	.global gScript0848
gScript0848:
	.incbin "baserom.gba", 0x375094, 0xC98
	.global gScript0849
gScript0849:
	.incbin "baserom.gba", 0x375D2C, 0x700
	.global gScript0850
gScript0850:
	.incbin "baserom.gba", 0x37642C, 0xB4
	.global gScript0851
gScript0851:
	.incbin "baserom.gba", 0x3764E0, 0x204
	.global gScript0852
gScript0852:
	.incbin "baserom.gba", 0x3766E4, 0x394
	.global gScript0853
gScript0853:
	.incbin "build-mod/assets/script_0853.bin"
	.global gScript0854
gScript0854:
	.incbin "build-mod/assets/script_0854.bin"
	.global gScript0855
gScript0855:
	.incbin "baserom.gba", 0x376C10, 0x664
	.global gScript0856
gScript0856:
	.incbin "build-mod/assets/script_0856.bin"
	.global gScript0857
gScript0857:
	.incbin "build-mod/assets/script_0857.bin"
	.global gScript0858
gScript0858:
	.incbin "baserom.gba", 0x3774C4, 0x9AC
	.global gScript0859
gScript0859:
	.incbin "build-mod/assets/script_0859.bin"
	.global gScript0860
gScript0860:
	.incbin "build-mod/assets/script_0860.bin"
	.global gScript0861
gScript0861:
	.incbin "baserom.gba", 0x3780C0, 0x9C4
	.global gScript0862
gScript0862:
	.incbin "baserom.gba", 0x378A84, 0x25C
	.global gScript0863
gScript0863:
	.incbin "baserom.gba", 0x378CE0, 0x4BC
	.global gScript0864
gScript0864:
	.incbin "baserom.gba", 0x37919C, 0x430
	.global gScript0865
gScript0865:
	.incbin "baserom.gba", 0x3795CC, 0x74
	.global gScript0866
gScript0866:
	.incbin "baserom.gba", 0x379640, 0x518
	.global gScript0867
gScript0867:
	.incbin "baserom.gba", 0x379B58, 0x798
	.global gScript0868
gScript0868:
	.incbin "build-mod/assets/script_0868.bin"
	.global gScript0869
gScript0869:
	.incbin "build-mod/assets/script_0869.bin"
	.global gScript0870
gScript0870:
	.incbin "build-mod/assets/script_0870.bin"
	.global gScript0871
gScript0871:
	.incbin "build-mod/assets/script_0871.bin"
	.global gScript0872
gScript0872:
	.incbin "build-mod/assets/script_0872.bin"
	.global gScript0873
gScript0873:
	.incbin "baserom.gba", 0x37A3B8, 0x5A8
	.global gScript0874
gScript0874:
	.incbin "baserom.gba", 0x37A960, 0x3E8
	.global gScript0875
gScript0875:
	.incbin "baserom.gba", 0x37AD48, 0x510
	.global gScript0876
gScript0876:
	.incbin "baserom.gba", 0x37B258, 0x828
	.global gScript0877
gScript0877:
	.incbin "baserom.gba", 0x37BA80, 0x524
	.global gScript0878
gScript0878:
	.incbin "baserom.gba", 0x37BFA4, 0x608
	.global gScript0879
gScript0879:
	.incbin "baserom.gba", 0x37C5AC, 0x4EC
	.global gScript0880
gScript0880:
	.incbin "baserom.gba", 0x37CA98, 0x1A4
	.global gScript0881
gScript0881:
	.incbin "baserom.gba", 0x37CC3C, 0x1A8
	.global gScript0882
gScript0882:
	.incbin "baserom.gba", 0x37CDE4, 0x118
	.global gScript0883
gScript0883:
	.incbin "baserom.gba", 0x37CEFC, 0x1C4
	.global gScript0884
gScript0884:
	.incbin "baserom.gba", 0x37D0C0, 0x1D4
	.global gScript0885
gScript0885:
	.incbin "baserom.gba", 0x37D294, 0x260
	.global gScript0886
gScript0886:
	.incbin "baserom.gba", 0x37D4F4, 0x3E4
	.global gScript0887
gScript0887:
	.incbin "baserom.gba", 0x37D8D8, 0x158
	.global gScript0888
gScript0888:
	.incbin "baserom.gba", 0x37DA30, 0x84
	.global gScript0889
gScript0889:
	.incbin "baserom.gba", 0x37DAB4, 0x818
	.global gScript0890
gScript0890:
	.incbin "baserom.gba", 0x37E2CC, 0xC8
	.global gScript0891
gScript0891:
	.incbin "baserom.gba", 0x37E394, 0x6F0
	.global gScript0892
gScript0892:
	.incbin "baserom.gba", 0x37EA84, 0x154
	.global gScript0893
gScript0893:
	.incbin "baserom.gba", 0x37EBD8, 0x90
	.global gScript0894
gScript0894:
	.incbin "baserom.gba", 0x37EC68, 0x7D8
	.global gScript0895
gScript0895:
	.incbin "baserom.gba", 0x37F440, 0x98
	.global gScript0896
gScript0896:
	.incbin "build-mod/assets/script_0896.bin"
	.global gScript0897
gScript0897:
	.incbin "baserom.gba", 0x37F60C, 0xC8
	.global gScript0898
gScript0898:
	.incbin "baserom.gba", 0x37F6D4, 0x50C
	.global gScript0899
gScript0899:
	.incbin "baserom.gba", 0x37FBE0, 0x6B8
	.global gScript0900
gScript0900:
	.incbin "baserom.gba", 0x380298, 0x16C
	.global gScript0901
gScript0901:
	.incbin "baserom.gba", 0x380404, 0x164
	.global gScript0902
gScript0902:
	.incbin "baserom.gba", 0x380568, 0x168
	.global gScript0903
gScript0903:
	.incbin "baserom.gba", 0x3806D0, 0x324
	.global gScript0904
gScript0904:
	.incbin "baserom.gba", 0x3809F4, 0x264
	.global gScript0905
gScript0905:
	.incbin "baserom.gba", 0x380C58, 0x1DC
	.global gScript0906
gScript0906:
	.incbin "baserom.gba", 0x380E34, 0x4D4
	.global gScript0907
gScript0907:
	.incbin "baserom.gba", 0x381308, 0x84
	.global gScript0908
gScript0908:
	.incbin "baserom.gba", 0x38138C, 0xA04
	.global gScript0909
gScript0909:
	.incbin "baserom.gba", 0x381D90, 0x9C
	.global gScript0910
gScript0910:
	.incbin "baserom.gba", 0x381E2C, 0x84
	.global gScript0911
gScript0911:
	.incbin "baserom.gba", 0x381EB0, 0x604
	.global gScript0912
gScript0912:
	.incbin "baserom.gba", 0x3824B4, 0xBC
	.global gScript0913
gScript0913:
	.incbin "baserom.gba", 0x382570, 0xAC
	.global gScript0914
gScript0914:
	.incbin "baserom.gba", 0x38261C, 0x15C
	.global gScript0915
gScript0915:
	.incbin "baserom.gba", 0x382778, 0x96C
	.global gScript0916
gScript0916:
	.incbin "build-mod/assets/script_0916.bin"
	.global gScript0917
gScript0917:
	.incbin "baserom.gba", 0x383158, 0x90
	.global gScript0918
gScript0918:
	.incbin "baserom.gba", 0x3831E8, 0x4A8
	.global gScript0919
gScript0919:
	.incbin "baserom.gba", 0x383690, 0x4A4
	.global gScript0920
gScript0920:
	.incbin "baserom.gba", 0x383B34, 0x164
	.global gScript0921
gScript0921:
	.incbin "baserom.gba", 0x383C98, 0x1B0
	.global gScript0922
gScript0922:
	.incbin "baserom.gba", 0x383E48, 0x164
	.global gScript0923
gScript0923:
	.incbin "baserom.gba", 0x383FAC, 0x180
	.global gScript0924
gScript0924:
	.incbin "baserom.gba", 0x38412C, 0x248
	.global gScript0925
gScript0925:
	.incbin "baserom.gba", 0x384374, 0x254
	.global gScript0926
gScript0926:
	.incbin "baserom.gba", 0x3845C8, 0x894
	.global gScript0927
gScript0927:
	.incbin "baserom.gba", 0x384E5C, 0x80
	.global gScript0928
gScript0928:
	.incbin "baserom.gba", 0x384EDC, 0xA4
	.global gScript0929
gScript0929:
	.incbin "baserom.gba", 0x384F80, 0x548
	.global gScript0930
gScript0930:
	.incbin "baserom.gba", 0x3854C8, 0x17C
	.global gScript0931
gScript0931:
	.incbin "baserom.gba", 0x385644, 0x98
	.global gScript0932
gScript0932:
	.incbin "baserom.gba", 0x3856DC, 0x7C8
	.global gScript0933
gScript0933:
	.incbin "baserom.gba", 0x385EA4, 0x60C
	.global gScript0934
gScript0934:
	.incbin "baserom.gba", 0x3864B0, 0x148
	.global gScript0935
gScript0935:
	.incbin "build-mod/assets/script_0935.bin"
	.global gScript0936
gScript0936:
	.incbin "baserom.gba", 0x386688, 0x538
	.global gScript0937
gScript0937:
	.incbin "baserom.gba", 0x386BC0, 0x534
	.global gScript0938
gScript0938:
	.incbin "baserom.gba", 0x3870F4, 0x144
	.global gScript0939
gScript0939:
	.incbin "baserom.gba", 0x387238, 0x1A4
	.global gScript0940
gScript0940:
	.incbin "baserom.gba", 0x3873DC, 0x16C
	.global gScript0941
gScript0941:
	.incbin "baserom.gba", 0x387548, 0x264
	.global gScript0942
gScript0942:
	.incbin "build-mod/assets/script_0942.bin"
	.global gScript0943
gScript0943:
	.incbin "baserom.gba", 0x387928, 0x1B8
	.global gScript0944
gScript0944:
	.incbin "baserom.gba", 0x387AE0, 0x37C
	.global gScript0945
gScript0945:
	.incbin "baserom.gba", 0x387E5C, 0xA4
	.global gScript0946
gScript0946:
	.incbin "build-mod/assets/script_0946.bin"
	.global gScript0947
gScript0947:
	.incbin "baserom.gba", 0x388038, 0x648
	.global gScript0948
gScript0948:
	.incbin "baserom.gba", 0x388680, 0x98
	.global gScript0949
gScript0949:
	.incbin "baserom.gba", 0x388718, 0x9C
	.global gScript0950
gScript0950:
	.incbin "baserom.gba", 0x3887B4, 0x464
	.global gScript0951
gScript0951:
	.incbin "baserom.gba", 0x388C18, 0x98
	.global gScript0952
gScript0952:
	.incbin "baserom.gba", 0x388CB0, 0x154
	.global gScript0953
gScript0953:
	.incbin "baserom.gba", 0x388E04, 0x540
	.global gScript0954
gScript0954:
	.incbin "baserom.gba", 0x389344, 0x74
	.global gScript0955
gScript0955:
	.incbin "build-mod/assets/script_0955.bin"
	.global gScript0956
gScript0956:
	.incbin "baserom.gba", 0x3894F8, 0x4E4
	.global gScript0957
gScript0957:
	.incbin "baserom.gba", 0x3899DC, 0x4EC
	.global gScript0958
gScript0958:
	.incbin "baserom.gba", 0x389EC8, 0x158
	.global gScript0959
gScript0959:
	.incbin "baserom.gba", 0x38A020, 0x1D8
	.global gScript0960
gScript0960:
	.incbin "baserom.gba", 0x38A1F8, 0x1CC
	.global gScript0961
gScript0961:
	.incbin "baserom.gba", 0x38A3C4, 0x148
	.global gScript0962
gScript0962:
	.incbin "baserom.gba", 0x38A50C, 0x1AC
	.global gScript0963
gScript0963:
	.incbin "baserom.gba", 0x38A6B8, 0x264
	.global gScript0964
gScript0964:
	.incbin "build-mod/assets/script_0964.bin"
	.global gScript0965
gScript0965:
	.incbin "build-mod/assets/script_0965.bin"
	.global gScript0966
gScript0966:
	.incbin "build-mod/assets/script_0966.bin"
	.global gScript0967
gScript0967:
	.incbin "build-mod/assets/script_0967.bin"
	.global gScript0968
gScript0968:
	.incbin "build-mod/assets/script_0968.bin"
	.global gScript0969
gScript0969:
	.incbin "baserom.gba", 0x38A9E4, 0x80
	.global gScript0970
gScript0970:
	.incbin "baserom.gba", 0x38AA64, 0x84
	.global gScript0971
gScript0971:
	.incbin "baserom.gba", 0x38AAE8, 0x80
	.global gScript0972
gScript0972:
	.incbin "baserom.gba", 0x38AB68, 0x78
	.global gScript0973
gScript0973:
	.incbin "build-mod/assets/script_0973.bin"
	.global gScript0974
gScript0974:
	.incbin "build-mod/assets/script_0974.bin"
	.global gScript0975
gScript0975:
	.incbin "build-mod/assets/script_0975.bin"
	.global gScript0976
gScript0976:
	.incbin "baserom.gba", 0x38ACBC, 0xAC8
	.global gScript0977
gScript0977:
	.incbin "build-mod/assets/script_0977.bin"
	.global gScript0978
gScript0978:
	.incbin "baserom.gba", 0x38C11C, 0x4C0
	.global gScript0979
gScript0979:
	.incbin "build-mod/assets/script_0979.bin"
	.global gScript0980
gScript0980:
	.incbin "build-mod/assets/script_0980.bin"
	.global gScript0981
gScript0981:
	.incbin "build-mod/assets/script_0981.bin"
	.global gScript0982
gScript0982:
	.incbin "build-mod/assets/script_0982.bin"
	.global gScript0983
gScript0983:
	.incbin "build-mod/assets/script_0983.bin"
	.global gScript0984
gScript0984:
	.incbin "baserom.gba", 0x392F44, 0x4C8
	.global gScript0985
gScript0985:
	.incbin "baserom.gba", 0x39340C, 0x7A8
	.global gScript0986
gScript0986:
	.incbin "baserom.gba", 0x393BB4, 0x33C
	.global gScript0987
gScript0987:
	.incbin "baserom.gba", 0x393EF0, 0x5A0
	.global gScript0988
gScript0988:
	.incbin "build-mod/assets/script_0988.bin"
	.global gScript0989
gScript0989:
	.incbin "build-mod/assets/script_0989.bin"
	.global gScript0990
gScript0990:
	.incbin "baserom.gba", 0x39451C, 0x110
	.global gScript0991
gScript0991:
	.incbin "baserom.gba", 0x39462C, 0x2F74
	.global gScript0992
gScript0992:
	.incbin "baserom.gba", 0x3975A0, 0x27AC
	.global gScript0993
gScript0993:
	.incbin "baserom.gba", 0x399D4C, 0x7838
	.global gScript0994
gScript0994:
	.incbin "baserom.gba", 0x3A1584, 0x1F2C
	.global gScript0995
gScript0995:
	.incbin "baserom.gba", 0x3A34B0, 0x2328
	.global gScript0996
gScript0996:
	.incbin "baserom.gba", 0x3A57D8, 0x27A4
	.global gScript0997
gScript0997:
	.incbin "baserom.gba", 0x3A7F7C, 0x1FA8
	.global gScript0998
gScript0998:
	.incbin "baserom.gba", 0x3A9F24, 0x22CC
	.global gScript0999
gScript0999:
	.incbin "baserom.gba", 0x3AC1F0, 0x2EE4
	.global gScript1000
gScript1000:
	.incbin "baserom.gba", 0x3AF0D4, 0x2DB4
	.global gScript1001
gScript1001:
	.incbin "baserom.gba", 0x3B1E88, 0x2EC8
	.global gScript1002
gScript1002:
	.incbin "baserom.gba", 0x3B4D50, 0x2E74
	.global gScript1003
gScript1003:
	.incbin "baserom.gba", 0x3B7BC4, 0x3110
	.global gScript1004
gScript1004:
	.incbin "baserom.gba", 0x3BACD4, 0x2E88
	.global gScript1005
gScript1005:
	.incbin "baserom.gba", 0x3BDB5C, 0x2E98
	.global gScript1006
gScript1006:
	.incbin "baserom.gba", 0x3C09F4, 0x1DD8
	.global gScript1007
gScript1007:
	.incbin "baserom.gba", 0x3C27CC, 0x22D8
	.global gScript1008
gScript1008:
	.incbin "baserom.gba", 0x3C4AA4, 0x8094
	.global gScript1009
gScript1009:
	.incbin "baserom.gba", 0x3CCB38, 0x23A4
	.global gScript1010
gScript1010:
	.incbin "baserom.gba", 0x3CEEDC, 0x1E68
	.global gScript1011
gScript1011:
	.incbin "baserom.gba", 0x3D0D44, 0x7A8C
	.global gScript1012
gScript1012:
	.incbin "baserom.gba", 0x3D87D0, 0x20F4
	.global gScript1013
gScript1013:
	.incbin "baserom.gba", 0x3DA8C4, 0x20F4
	.global gScript1014
gScript1014:
	.incbin "baserom.gba", 0x3DC9B8, 0x8238
	.global gScript1015
gScript1015:
	.incbin "baserom.gba", 0x3E4BF0, 0x1FC8
	.global gScript1016
gScript1016:
	.incbin "baserom.gba", 0x3E6BB8, 0x1618
	.global gScript1017
gScript1017:
	.incbin "baserom.gba", 0x3E81D0, 0x1FD4
	.global gScript1018
gScript1018:
	.incbin "baserom.gba", 0x3EA1A4, 0x7EEC
	.global gScript1019
gScript1019:
	.incbin "baserom.gba", 0x3F2090, 0x1A50
	.global gScript1020
gScript1020:
	.incbin "baserom.gba", 0x3F3AE0, 0x2780
	.global gScript1021
gScript1021:
	.incbin "baserom.gba", 0x3F6260, 0x3EB0
	.global gScript1022
gScript1022:
	.incbin "baserom.gba", 0x3FA110, 0x17A0
	.global gScript1023
gScript1023:
	.incbin "baserom.gba", 0x3FB8B0, 0x1C40
	.global gScript1024
gScript1024:
	.incbin "baserom.gba", 0x3FD4F0, 0x3110
	.global gScript1025
gScript1025:
	.incbin "baserom.gba", 0x400600, 0x1DAC
	.global gScript1026
gScript1026:
	.incbin "baserom.gba", 0x4023AC, 0x2288
	.global gScript1027
gScript1027:
	.incbin "baserom.gba", 0x404634, 0x2124
	.global gScript1028
gScript1028:
	.incbin "baserom.gba", 0x406758, 0x2478
	.global gScript1029
gScript1029:
	.incbin "baserom.gba", 0x408BD0, 0x1C2C
	.global gScript1030
gScript1030:
	.incbin "baserom.gba", 0x40A7FC, 0x21B8
	.global gScript1031
gScript1031:
	.incbin "baserom.gba", 0x40C9B4, 0x39AC
	.global gScript1032
gScript1032:
	.incbin "baserom.gba", 0x410360, 0x2A08
	.global gScript1033
gScript1033:
	.incbin "baserom.gba", 0x412D68, 0x506C
	.global gScript1034
gScript1034:
	.incbin "baserom.gba", 0x417DD4, 0x9C24
	.global gScript1035
gScript1035:
	.incbin "baserom.gba", 0x4219F8, 0x2B14
	.global gScript1036
gScript1036:
	.incbin "baserom.gba", 0x42450C, 0xA970
	.global gScript1037
gScript1037:
	.incbin "baserom.gba", 0x42EE7C, 0xAFF8
	.global gScript1038
gScript1038:
	.incbin "baserom.gba", 0x439E74, 0x24D8
	.global gScript1039
gScript1039:
	.incbin "baserom.gba", 0x43C34C, 0x14CE4
	.global gScript1040
gScript1040:
	.incbin "baserom.gba", 0x451030, 0xDE0
	.global gScript1041
gScript1041:
	.incbin "baserom.gba", 0x451E10, 0x1968
	.global gScript1042
gScript1042:
	.incbin "baserom.gba", 0x453778, 0x14088
	.global gScript1043
gScript1043:
	.incbin "baserom.gba", 0x467800, 0x140FC
	.global gScript1044
gScript1044:
	.incbin "baserom.gba", 0x47B8FC, 0xF84C
	.global gScript1045
gScript1045:
	.incbin "baserom.gba", 0x48B148, 0x97D0
	.global gScript1046
gScript1046:
	.incbin "baserom.gba", 0x494918, 0x12390
	.global gScript1047
gScript1047:
	.incbin "baserom.gba", 0x4A6CA8, 0x6B58
	.global gScript1048
gScript1048:
	.incbin "baserom.gba", 0x4AD800, 0x625C
	.global gScript1049
gScript1049:
	.incbin "baserom.gba", 0x4B3A5C, 0x461C
	.global gScript1050
gScript1050:
	.incbin "baserom.gba", 0x4B8078, 0xA64
	.global gScript1051
gScript1051:
	.incbin "baserom.gba", 0x4B8ADC, 0x21A8
	.global gScript1052
gScript1052:
	.incbin "baserom.gba", 0x4BAC84, 0x1288
	.global gScript1053
gScript1053:
	.incbin "build-mod/assets/script_1053.bin"
	.global gScript1054
gScript1054:
	.incbin "baserom.gba", 0x4BC2DC, 0x5E40
	.global gScript1055
gScript1055:
	.incbin "baserom.gba", 0x4C211C, 0x2EC4
	.global gScript1056
gScript1056:
	.incbin "baserom.gba", 0x4C4FE0, 0x2BA0
	.global gScript1057
gScript1057:
	.incbin "baserom.gba", 0x4C7B80, 0xC7C
	.global gScript1058
gScript1058:
	.incbin "baserom.gba", 0x4C87FC, 0xC0C
	.global gScript1059
gScript1059:
	.incbin "baserom.gba", 0x4C9408, 0xF0
	.global gScript1060
gScript1060:
	.incbin "baserom.gba", 0x4C94F8, 0xF3C
	.global gScript1061
gScript1061:
	.incbin "baserom.gba", 0x4CA434, 0xE18
	.global gScript1062
gScript1062:
	.incbin "baserom.gba", 0x4CB24C, 0xFCC
	.global gScript1063
gScript1063:
	.incbin "baserom.gba", 0x4CC218, 0x21D4
	.global gScript1064
gScript1064:
	.incbin "build-mod/assets/script_1064.bin"
	.global gScript1065
gScript1065:
	.incbin "build-mod/assets/script_1065.bin"
	.global gScript1066
gScript1066:
	.incbin "baserom.gba", 0x4CE658, 0x478
	.global gScript1067
gScript1067:
	.incbin "baserom.gba", 0x4CEAD0, 0x10C
	.global gScript1068
gScript1068:
	.incbin "baserom.gba", 0x4CEBDC, 0x100
	.global gScript1069
gScript1069:
	.incbin "build-mod/assets/script_1069.bin"
	.global gScript1070
gScript1070:
	.incbin "baserom.gba", 0x4CEE7C, 0x13C
	.global gScript1071
gScript1071:
	.incbin "baserom.gba", 0x4CEFB8, 0x1C4
	.global gScript1072
gScript1072:
	.incbin "baserom.gba", 0x4CF17C, 0xDC
	.global gScript1073
gScript1073:
	.incbin "baserom.gba", 0x4CF258, 0xF4
	.global gScript1074
gScript1074:
	.incbin "baserom.gba", 0x4CF34C, 0x160
	.global gScript1075
gScript1075:
	.incbin "baserom.gba", 0x4CF4AC, 0xEC
	.global gScript1076
gScript1076:
	.incbin "baserom.gba", 0x4CF598, 0xFC
	.global gScript1077
gScript1077:
	.incbin "baserom.gba", 0x4CF694, 0x114
	.global gScript1078
gScript1078:
	.incbin "baserom.gba", 0x4CF7A8, 0xD4
	.global gScript1079
gScript1079:
	.incbin "baserom.gba", 0x4CF87C, 0x4F4
	.global gScript1080
gScript1080:
	.incbin "build-mod/assets/script_1080.bin"
	.global gScript1081
gScript1081:
	.incbin "build-mod/assets/script_1081.bin"
	.global gScript1082
gScript1082:
	.incbin "baserom.gba", 0x4D0174, 0x118
	.global gScript1083
gScript1083:
	.incbin "baserom.gba", 0x4D028C, 0x144
	.global gScript1084
gScript1084:
	.incbin "baserom.gba", 0x4D03D0, 0x2CC
	.global gScript1085
gScript1085:
	.incbin "baserom.gba", 0x4D069C, 0x15C
	.global gScript1086
gScript1086:
	.incbin "baserom.gba", 0x4D07F8, 0x160
	.global gScript1087
gScript1087:
	.incbin "baserom.gba", 0x4D0958, 0x210
	.global gScript1088
gScript1088:
	.incbin "baserom.gba", 0x4D0B68, 0x130
	.global gScript1089
gScript1089:
	.incbin "build-mod/assets/script_1089.bin"
	.global gScript1090
gScript1090:
	.incbin "baserom.gba", 0x4D0E04, 0x228
	.global gScript1091
gScript1091:
	.incbin "baserom.gba", 0x4D102C, 0x1AC
	.global gScript1092
gScript1092:
	.incbin "baserom.gba", 0x4D11D8, 0x160
	.global gScript1093
gScript1093:
	.incbin "baserom.gba", 0x4D1338, 0x200
	.global gScript1094
gScript1094:
	.incbin "baserom.gba", 0x4D1538, 0x15C
	.global gScript1095
gScript1095:
	.incbin "baserom.gba", 0x4D1694, 0x164
	.global gScript1096
gScript1096:
	.incbin "baserom.gba", 0x4D17F8, 0x144
	.global gScript1097
gScript1097:
	.incbin "baserom.gba", 0x4D193C, 0x15C
	.global gScript1098
gScript1098:
	.incbin "build-mod/assets/script_1098.bin"
	.global gScript1099
gScript1099:
	.incbin "baserom.gba", 0x4D1CEC, 0x1A8
	.global gScript1100
gScript1100:
	.incbin "build-mod/assets/script_1100.bin"
	.global gScript1101
gScript1101:
	.incbin "baserom.gba", 0x4D2124, 0xD4
	.global gScript1102
gScript1102:
	.incbin "baserom.gba", 0x4D21F8, 0xDC
	.global gScript1103
gScript1103:
	.incbin "baserom.gba", 0x4D22D4, 0x148
	.global gScript1104
gScript1104:
	.incbin "baserom.gba", 0x4D241C, 0x120
	.global gScript1105
gScript1105:
	.incbin "baserom.gba", 0x4D253C, 0x2D8
	.global gScript1106
gScript1106:
	.incbin "baserom.gba", 0x4D2814, 0x1B8
	.global gScript1107
gScript1107:
	.incbin "baserom.gba", 0x4D29CC, 0x11C
	.global gScript1108
gScript1108:
	.incbin "baserom.gba", 0x4D2AE8, 0xEC
	.global gScript1109
gScript1109:
	.incbin "baserom.gba", 0x4D2BD4, 0x194
	.global gScript1110
gScript1110:
	.incbin "baserom.gba", 0x4D2D68, 0xEC
	.global gScript1111
gScript1111:
	.incbin "baserom.gba", 0x4D2E54, 0x154
	.global gScript1112
gScript1112:
	.incbin "baserom.gba", 0x4D2FA8, 0x10C
	.global gScript1113
gScript1113:
	.incbin "baserom.gba", 0x4D30B4, 0xF0
	.global gScript1114
gScript1114:
	.incbin "build-mod/assets/script_1114.bin"
	.global gScript1115
gScript1115:
	.incbin "baserom.gba", 0x4D3434, 0x108
	.global gScript1116
gScript1116:
	.incbin "baserom.gba", 0x4D353C, 0xD8
	.global gScript1117
gScript1117:
	.incbin "baserom.gba", 0x4D3614, 0xF0
	.global gScript1118
gScript1118:
	.incbin "baserom.gba", 0x4D3704, 0xE4
	.global gScript1119
gScript1119:
	.incbin "baserom.gba", 0x4D37E8, 0xE8
	.global gScript1120
gScript1120:
	.incbin "baserom.gba", 0x4D38D0, 0x1B4
	.global gScript1121
gScript1121:
	.incbin "baserom.gba", 0x4D3A84, 0x120
	.global gScript1122
gScript1122:
	.incbin "baserom.gba", 0x4D3BA4, 0xD4
	.global gScript1123
gScript1123:
	.incbin "baserom.gba", 0x4D3C78, 0x1A8
	.global gScript1124
gScript1124:
	.incbin "baserom.gba", 0x4D3E20, 0x9F8
	.global gScript1125
gScript1125:
	.incbin "baserom.gba", 0x4D4818, 0x128
	.global gScript1126
gScript1126:
	.incbin "baserom.gba", 0x4D4940, 0x10C
	.global gScript1127
gScript1127:
	.incbin "baserom.gba", 0x4D4A4C, 0x108
	.global gScript1128
gScript1128:
	.incbin "baserom.gba", 0x4D4B54, 0x1EDC
	.global gScript1129
gScript1129:
	.incbin "baserom.gba", 0x4D6A30, 0x80C
	.global gScript1130
gScript1130:
	.incbin "baserom.gba", 0x4D723C, 0x5CC
	.global gScript1131
gScript1131:
	.incbin "build-mod/assets/script_1131.bin"
	.global gScript1132
gScript1132:
	.incbin "baserom.gba", 0x4D79B0, 0x2C4
	.global gScript1133
gScript1133:
	.incbin "baserom.gba", 0x4D7C74, 0x16C
	.global gScript1134
gScript1134:
	.incbin "baserom.gba", 0x4D7DE0, 0x164
	.global gScript1135
gScript1135:
	.incbin "baserom.gba", 0x4D7F44, 0x17C
	.global gScript1136
gScript1136:
	.incbin "baserom.gba", 0x4D80C0, 0x18C
	.global gScript1137
gScript1137:
	.incbin "baserom.gba", 0x4D824C, 0x1D0
	.global gScript1138
gScript1138:
	.incbin "baserom.gba", 0x4D841C, 0x1E0
	.global gScript1139
gScript1139:
	.incbin "baserom.gba", 0x4D85FC, 0x3E8
	.global gScript1140
gScript1140:
	.incbin "baserom.gba", 0x4D89E4, 0x1AC
	.global gScript1141
gScript1141:
	.incbin "baserom.gba", 0x4D8B90, 0x1F4
	.global gScript1142
gScript1142:
	.incbin "baserom.gba", 0x4D8D84, 0x1E8
	.global gScript1143
gScript1143:
	.incbin "baserom.gba", 0x4D8F6C, 0x20C
	.global gScript1144
gScript1144:
	.incbin "baserom.gba", 0x4D9178, 0x208
	.global gScript1145
gScript1145:
	.incbin "baserom.gba", 0x4D9380, 0x1F0
	.global gScript1146
gScript1146:
	.incbin "baserom.gba", 0x4D9570, 0x8D4
	.global gScript1147
gScript1147:
	.incbin "baserom.gba", 0x4D9E44, 0x290
	.global gScript1148
gScript1148:
	.incbin "baserom.gba", 0x4DA0D4, 0x2C4
	.global gScript1149
gScript1149:
	.incbin "baserom.gba", 0x4DA398, 0x154
	.global gScript1150
gScript1150:
	.incbin "baserom.gba", 0x4DA4EC, 0x128
	.global gScript1151
gScript1151:
	.incbin "baserom.gba", 0x4DA614, 0x144
	.global gScript1152
gScript1152:
	.incbin "baserom.gba", 0x4DA758, 0x160
	.global gScript1153
gScript1153:
	.incbin "baserom.gba", 0x4DA8B8, 0x138
	.global gScript1154
gScript1154:
	.incbin "baserom.gba", 0x4DA9F0, 0x1FC
	.global gScript1155
gScript1155:
	.incbin "baserom.gba", 0x4DABEC, 0x42C
	.global gScript1156
gScript1156:
	.incbin "baserom.gba", 0x4DB018, 0x1F8
	.global gScript1157
gScript1157:
	.incbin "baserom.gba", 0x4DB210, 0x1D0
	.global gScript1158
gScript1158:
	.incbin "baserom.gba", 0x4DB3E0, 0x1E4
	.global gScript1159
gScript1159:
	.incbin "baserom.gba", 0x4DB5C4, 0x1AC
	.global gScript1160
gScript1160:
	.incbin "baserom.gba", 0x4DB770, 0x194
	.global gScript1161
gScript1161:
	.incbin "build-mod/assets/script_1161.bin"
	.global gScript1162
gScript1162:
	.incbin "baserom.gba", 0x4DBAFC, 0x214
	.global gScript1163
gScript1163:
	.incbin "baserom.gba", 0x4DBD10, 0x20C
	.global gScript1164
gScript1164:
	.incbin "baserom.gba", 0x4DBF1C, 0x90C
	.global gScript1165
gScript1165:
	.incbin "build-mod/assets/script_1165.bin"
	.global gScript1166
gScript1166:
	.incbin "baserom.gba", 0x4DCB28, 0x160
	.global gScript1167
gScript1167:
	.incbin "baserom.gba", 0x4DCC88, 0x2BC
	.global gScript1168
gScript1168:
	.incbin "baserom.gba", 0x4DCF44, 0x158
	.global gScript1169
gScript1169:
	.incbin "baserom.gba", 0x4DD09C, 0x168
	.global gScript1170
gScript1170:
	.incbin "baserom.gba", 0x4DD204, 0x234
	.global gScript1171
gScript1171:
	.incbin "baserom.gba", 0x4DD438, 0x14C
	.global gScript1172
gScript1172:
	.incbin "baserom.gba", 0x4DD584, 0x20C
	.global gScript1173
gScript1173:
	.incbin "baserom.gba", 0x4DD790, 0x17C
	.global gScript1174
gScript1174:
	.incbin "baserom.gba", 0x4DD90C, 0x1E0
	.global gScript1175
gScript1175:
	.incbin "baserom.gba", 0x4DDAEC, 0x194
	.global gScript1176
gScript1176:
	.incbin "baserom.gba", 0x4DDC80, 0x2A4
	.global gScript1177
gScript1177:
	.incbin "baserom.gba", 0x4DDF24, 0x2D4
	.global gScript1178
gScript1178:
	.incbin "baserom.gba", 0x4DE1F8, 0x1EC
	.global gScript1179
gScript1179:
	.incbin "baserom.gba", 0x4DE3E4, 0x430
	.global gScript1180
gScript1180:
	.incbin "baserom.gba", 0x4DE814, 0x230
	.global gScript1181
gScript1181:
	.incbin "baserom.gba", 0x4DEA44, 0x1F0
	.global gScript1182
gScript1182:
	.incbin "baserom.gba", 0x4DEC34, 0x26C
	.global gScript1183
gScript1183:
	.incbin "baserom.gba", 0x4DEEA0, 0x1E4
	.global gScript1184
gScript1184:
	.incbin "baserom.gba", 0x4DF084, 0x2A4
	.global gScript1185
gScript1185:
	.incbin "baserom.gba", 0x4DF328, 0x200
	.global gScript1186
gScript1186:
	.incbin "baserom.gba", 0x4DF528, 0x1C4
	.global gScript1187
gScript1187:
	.incbin "baserom.gba", 0x4DF6EC, 0x1B8
	.global gScript1188
gScript1188:
	.incbin "baserom.gba", 0x4DF8A4, 0x1A8
	.global gScript1189
gScript1189:
	.incbin "build-mod/assets/script_1189.bin"
	.global gScript1190
gScript1190:
	.incbin "baserom.gba", 0x4DFA7C, 0x248
	.global gScript1191
gScript1191:
	.incbin "build-mod/assets/script_1191.bin"
	.global gScript1192
gScript1192:
	.incbin "baserom.gba", 0x4DFEA8, 0x1084
	.global gScript1193
gScript1193:
	.incbin "baserom.gba", 0x4E0F2C, 0x17C
	.global gScript1194
gScript1194:
	.incbin "baserom.gba", 0x4E10A8, 0x550
	.global gScript1195
gScript1195:
	.incbin "baserom.gba", 0x4E15F8, 0x1A0
	.global gScript1196
gScript1196:
	.incbin "baserom.gba", 0x4E1798, 0x170
	.global gScript1197
gScript1197:
	.incbin "baserom.gba", 0x4E1908, 0x6D8
	.global gScript1198
gScript1198:
	.incbin "baserom.gba", 0x4E1FE0, 0x604
	.global gScript1199
gScript1199:
	.incbin "baserom.gba", 0x4E25E4, 0x5FC
	.global gScript1200
gScript1200:
	.incbin "baserom.gba", 0x4E2BE0, 0x5F8
	.global gScript1201
gScript1201:
	.incbin "baserom.gba", 0x4E31D8, 0x1CC
	.global gScript1202
gScript1202:
	.incbin "baserom.gba", 0x4E33A4, 0x194
	.global gScript1203
gScript1203:
	.incbin "baserom.gba", 0x4E3538, 0x3D0
	.global gScript1204
gScript1204:
	.incbin "baserom.gba", 0x4E3908, 0x158
	.global gScript1205
gScript1205:
	.incbin "build-mod/assets/script_1205.bin"
	.global gScript1206
gScript1206:
	.incbin "baserom.gba", 0x4E3BF8, 0xE4
	.global gScript1207
gScript1207:
	.incbin "baserom.gba", 0x4E3CDC, 0x1B0
	.global gScript1208
gScript1208:
	.incbin "build-mod/assets/script_1208.bin"
	.global gScript1209
gScript1209:
	.incbin "baserom.gba", 0x4E3F74, 0x1D8
	.global gScript1210
gScript1210:
	.incbin "baserom.gba", 0x4E414C, 0x1CC
	.global gScript1211
gScript1211:
	.incbin "baserom.gba", 0x4E4318, 0x1A8
	.global gScript1212
gScript1212:
	.incbin "baserom.gba", 0x4E44C0, 0xF4
	.global gScript1213
gScript1213:
	.incbin "baserom.gba", 0x4E45B4, 0x3FC
	.global gScript1214
gScript1214:
	.incbin "baserom.gba", 0x4E49B0, 0xFC
	.global gScript1215
gScript1215:
	.incbin "baserom.gba", 0x4E4AAC, 0x340
	.global gScript1216
gScript1216:
	.incbin "baserom.gba", 0x4E4DEC, 0x1D8
	.global gScript1217
gScript1217:
	.incbin "build-mod/assets/script_1217.bin"
	.global gScript1218
gScript1218:
	.incbin "build-mod/assets/script_1218.bin"
	.global gScript1219
gScript1219:
	.incbin "baserom.gba", 0x4E5408, 0x260
	.global gScript1220
gScript1220:
	.incbin "baserom.gba", 0x4E5668, 0x184
	.global gScript1221
gScript1221:
	.incbin "baserom.gba", 0x4E57EC, 0x164
	.global gScript1222
gScript1222:
	.incbin "baserom.gba", 0x4E5950, 0x218
	.global gScript1223
gScript1223:
	.incbin "baserom.gba", 0x4E5B68, 0x240
	.global gScript1224
gScript1224:
	.incbin "baserom.gba", 0x4E5DA8, 0x160
	.global gScript1225
gScript1225:
	.incbin "baserom.gba", 0x4E5F08, 0x178
	.global gScript1226
gScript1226:
	.incbin "build-mod/assets/script_1226.bin"
	.global gScript1227
gScript1227:
	.incbin "baserom.gba", 0x4E6298, 0x180
	.global gScript1228
gScript1228:
	.incbin "baserom.gba", 0x4E6418, 0x17C
	.global gScript1229
gScript1229:
	.incbin "baserom.gba", 0x4E6594, 0x19C
	.global gScript1230
gScript1230:
	.incbin "baserom.gba", 0x4E6730, 0x1D0
	.global gScript1231
gScript1231:
	.incbin "baserom.gba", 0x4E6900, 0x108
	.global gScript1232
gScript1232:
	.incbin "baserom.gba", 0x4E6A08, 0x12C
	.global gScript1233
gScript1233:
	.incbin "baserom.gba", 0x4E6B34, 0x1A4
	.global gScript1234
gScript1234:
	.incbin "baserom.gba", 0x4E6CD8, 0x1B0
	.global gScript1235
gScript1235:
	.incbin "baserom.gba", 0x4E6E88, 0x10C
	.global gScript1236
gScript1236:
	.incbin "baserom.gba", 0x4E6F94, 0x8A8
	.global gScript1237
gScript1237:
	.incbin "baserom.gba", 0x4E783C, 0x1F0
	.global gScript1238
gScript1238:
	.incbin "baserom.gba", 0x4E7A2C, 0x124
	.global gScript1239
gScript1239:
	.incbin "baserom.gba", 0x4E7B50, 0x124
	.global gScript1240
gScript1240:
	.incbin "baserom.gba", 0x4E7C74, 0x100
	.global gScript1241
gScript1241:
	.incbin "build-mod/assets/script_1241.bin"
	.global gScript1242
gScript1242:
	.incbin "build-mod/assets/script_1242.bin"
	.global gScript1243
gScript1243:
	.incbin "baserom.gba", 0x4E81B4, 0x1678
	.global gScript1244
gScript1244:
	.incbin "baserom.gba", 0x4E982C, 0x13C0
	.global gScript1245
gScript1245:
	.incbin "baserom.gba", 0x4EABEC, 0x554
	.global gScript1246
gScript1246:
	.incbin "build-mod/assets/script_1246.bin"
	.global gScript1247
gScript1247:
	.incbin "build-mod/assets/script_1247.bin"
	.global gScript1248
gScript1248:
	.incbin "baserom.gba", 0x4EB50C, 0x11C
	.global gScript1249
gScript1249:
	.incbin "baserom.gba", 0x4EB628, 0x14C
	.global gScript1250
gScript1250:
	.incbin "baserom.gba", 0x4EB774, 0x144
	.global gScript1251
gScript1251:
	.incbin "baserom.gba", 0x4EB8B8, 0x140
	.global gScript1252
gScript1252:
	.incbin "baserom.gba", 0x4EB9F8, 0x184
	.global gScript1253
gScript1253:
	.incbin "baserom.gba", 0x4EBB7C, 0x174
	.global gScript1254
gScript1254:
	.incbin "baserom.gba", 0x4EBCF0, 0x21C
	.global gScript1255
gScript1255:
	.incbin "baserom.gba", 0x4EBF0C, 0x1C8
	.global gScript1256
gScript1256:
	.incbin "baserom.gba", 0x4EC0D4, 0x1E4
	.global gScript1257
gScript1257:
	.incbin "baserom.gba", 0x4EC2B8, 0x15C
	.global gScript1258
gScript1258:
	.incbin "baserom.gba", 0x4EC414, 0x164
	.global gScript1259
gScript1259:
	.incbin "baserom.gba", 0x4EC578, 0x15C
	.global gScript1260
gScript1260:
	.incbin "baserom.gba", 0x4EC6D4, 0x178
	.global gScript1261
gScript1261:
	.incbin "baserom.gba", 0x4EC84C, 0x160
	.global gScript1262
gScript1262:
	.incbin "baserom.gba", 0x4EC9AC, 0x144
	.global gScript1263
gScript1263:
	.incbin "baserom.gba", 0x4ECAF0, 0x154
	.global gScript1264
gScript1264:
	.incbin "build-mod/assets/script_1264.bin"
	.global gScript1265
gScript1265:
	.incbin "baserom.gba", 0x4ECE9C, 0x978
	.global gScript1266
gScript1266:
	.incbin "build-mod/assets/script_1266.bin"
	.global gScript1267
gScript1267:
	.incbin "baserom.gba", 0x4EDAF4, 0x154
	.global gScript1268
gScript1268:
	.incbin "baserom.gba", 0x4EDC48, 0x148
	.global gScript1269
gScript1269:
	.incbin "baserom.gba", 0x4EDD90, 0x200
	.global gScript1270
gScript1270:
	.incbin "baserom.gba", 0x4EDF90, 0x164
	.global gScript1271
gScript1271:
	.incbin "baserom.gba", 0x4EE0F4, 0x148
	.global gScript1272
gScript1272:
	.incbin "baserom.gba", 0x4EE23C, 0x154
	.global gScript1273
gScript1273:
	.incbin "baserom.gba", 0x4EE390, 0x16C
	.global gScript1274
gScript1274:
	.incbin "baserom.gba", 0x4EE4FC, 0x160
	.global gScript1275
gScript1275:
	.incbin "baserom.gba", 0x4EE65C, 0x160
	.global gScript1276
gScript1276:
	.incbin "baserom.gba", 0x4EE7BC, 0x2A4
	.global gScript1277
gScript1277:
	.incbin "baserom.gba", 0x4EEA60, 0x2D0
	.global gScript1278
gScript1278:
	.incbin "baserom.gba", 0x4EED30, 0x1EC
	.global gScript1279
gScript1279:
	.incbin "baserom.gba", 0x4EEF1C, 0x1D0
	.global gScript1280
gScript1280:
	.incbin "baserom.gba", 0x4EF0EC, 0x278
	.global gScript1281
gScript1281:
	.incbin "build-mod/assets/script_1281.bin"
	.global gScript1282
gScript1282:
	.incbin "baserom.gba", 0x4EF548, 0x1E4
	.global gScript1283
gScript1283:
	.incbin "baserom.gba", 0x4EF72C, 0x1C4
	.global gScript1284
gScript1284:
	.incbin "baserom.gba", 0x4EF8F0, 0x1A0
	.global gScript1285
gScript1285:
	.incbin "baserom.gba", 0x4EFA90, 0x1E4
	.global gScript1286
gScript1286:
	.incbin "baserom.gba", 0x4EFC74, 0x1E8
	.global gScript1287
gScript1287:
	.incbin "baserom.gba", 0x4EFE5C, 0x1F8
	.global gScript1288
gScript1288:
	.incbin "build-mod/assets/script_1288.bin"
	.global gScript1289
gScript1289:
	.incbin "baserom.gba", 0x4F0084, 0x248
	.global gScript1290
gScript1290:
	.incbin "baserom.gba", 0x4F02CC, 0x3A4
	.global gScript1291
gScript1291:
	.incbin "baserom.gba", 0x4F0670, 0x3D0
	.global gScript1292
gScript1292:
	.incbin "baserom.gba", 0x4F0A40, 0x6B0
	.global gScript1293
gScript1293:
	.incbin "baserom.gba", 0x4F10F0, 0x1074
	.global gScript1294
gScript1294:
	.incbin "baserom.gba", 0x4F2164, 0x3F4
	.global gScript1295
gScript1295:
	.incbin "baserom.gba", 0x4F2558, 0x3F4
	.global gScript1296
gScript1296:
	.incbin "baserom.gba", 0x4F294C, 0x3F4
	.global gScript1297
gScript1297:
	.incbin "baserom.gba", 0x4F2D40, 0x3F4
	.global gScript1298
gScript1298:
	.incbin "baserom.gba", 0x4F3134, 0x3FC
	.global gScript1299
gScript1299:
	.incbin "baserom.gba", 0x4F3530, 0xDF4
	.global gScript1300
gScript1300:
	.incbin "build-mod/assets/script_1300.bin"
	.global gScript1301
gScript1301:
	.incbin "baserom.gba", 0x4F43C4, 0x384
	.global gScript1302
gScript1302:
	.incbin "baserom.gba", 0x4F4748, 0x34C
	.global gScript1303
gScript1303:
	.incbin "baserom.gba", 0x4F4A94, 0x3A0
	.global gScript1304
gScript1304:
	.incbin "baserom.gba", 0x4F4E34, 0x3C8
	.global gScript1305
gScript1305:
	.incbin "baserom.gba", 0x4F51FC, 0x398
	.global gScript1306
gScript1306:
	.incbin "baserom.gba", 0x4F5594, 0x1668
	.global gScript1307
gScript1307:
	.incbin "baserom.gba", 0x4F6BFC, 0x718
	.global gScript1308
gScript1308:
	.incbin "build-mod/assets/script_1308.bin"
	.global gScript1309
gScript1309:
	.incbin "baserom.gba", 0x4F7594, 0x394
	.global gScript1310
gScript1310:
	.incbin "baserom.gba", 0x4F7928, 0x11C
	.global gScript1311
gScript1311:
	.incbin "baserom.gba", 0x4F7A44, 0x100
	.global gScript1312
gScript1312:
	.incbin "build-mod/assets/script_1312.bin"
	.global gScript1313
gScript1313:
	.incbin "baserom.gba", 0x4F7CFC, 0x108
	.global gScript1314
gScript1314:
	.incbin "baserom.gba", 0x4F7E04, 0x104
	.global gScript1315
gScript1315:
	.incbin "baserom.gba", 0x4F7F08, 0x184
	.global gScript1316
gScript1316:
	.incbin "baserom.gba", 0x4F808C, 0x100
	.global gScript1317
gScript1317:
	.incbin "build-mod/assets/script_1317.bin"
	.global gScript1318
gScript1318:
	.incbin "build-mod/assets/script_1318.bin"
	.global gScript1319
gScript1319:
	.incbin "baserom.gba", 0x4F8408, 0x260
	.global gScript1320
gScript1320:
	.incbin "baserom.gba", 0x4F8668, 0x178
	.global gScript1321
gScript1321:
	.incbin "build-mod/assets/script_1321.bin"
	.global gScript1322
gScript1322:
	.incbin "baserom.gba", 0x4F891C, 0x150
	.global gScript1323
gScript1323:
	.incbin "baserom.gba", 0x4F8A6C, 0x238
	.global gScript1324
gScript1324:
	.incbin "baserom.gba", 0x4F8CA4, 0x160
	.global gScript1325
gScript1325:
	.incbin "baserom.gba", 0x4F8E04, 0x138
	.global gScript1326
gScript1326:
	.incbin "baserom.gba", 0x4F8F3C, 0x140
	.global gScript1327
gScript1327:
	.incbin "build-mod/assets/script_1327.bin"
	.global gScript1328
gScript1328:
	.incbin "build-mod/assets/script_1328.bin"
