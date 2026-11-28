#include "config.h"
#include "pico/platform/compiler.h"

// ******************************************************************************
//                                CHAIN CONFIG
// ******************************************************************************

static const ChainConfig CHAINS_CONFIG[] = {
    {
        .pin = 6,
        .leds_count = 618,
    },
    {
        .pin = 7,
        .leds_count = 548,
    }
};

// ******************************************************************************
//                              PIXELSEGMENT CONFIG
// ******************************************************************************

static const PixelSegmentConfig PIXEL_SEGMENTS[] = {
    {
        .begin = 0, .begin_x = -9.8725, .begin_y = 1.122,
        .end = 33, .end_x = -9.154, .end_y = -7.1
    },
    {
        .begin = 34, .begin_x = -20.677, .begin_y = -3.793,
        .end = 39, .end_x = -19.321, .end_y = -2.8645
    },
    {
        .begin = 40, .begin_x = -19.247+0.1875, .begin_y = -2.858+0.1875,
        .end = 73, .end_x = -10.702-0.1875, .end_y = -3.232-0.1875
    },
    {
        .begin = 74, .begin_x = -10.702+0.1875, .begin_y = -2.858,
        .end = 93, .end_x = -6.481, .end_y = 0.74-0.1875
    },
    {
        .begin = 94, .begin_x = -6.481+.375, .begin_y = 0.74-0.1875,
        .end = 125, .end_x = 1.746-0.1875, .end_y = -0.866+0.1875
    },
    {
        .begin = 126, .begin_x = 1.746+0.1875, .begin_y = -0.866,
        .end = 129, .end_x = 2.5, .end_y = -1.651+0.1875
    },
    {
        .begin = 130, .begin_x = 2.5+0.1875, .begin_y = -1.651-0.1875,
        .end = 141, .end_x = 3.142-0.1875, .end_y = -4.874+.375
    },
    {
        .begin = 142, .begin_x = 3.142, .begin_y = -4.874-0.1875,
        .end = 165, .end_x = 8.925, .end_y = -5.029+0.1875
    },
    {
        .begin = 166, .begin_x = 15.83-.375, .begin_y = -3.708+0.1875,
        .end = 239, .end_x = -2.533, .end_y = -3.827+0.1875
    },
    {
        .begin = 240, .begin_x = -2.533-0.1875, .begin_y = -3.827+.375,
        .end = 241, .end_x = -3.032+0.1875, .end_y = -3.121
    },
    {
        .begin = 242, .begin_x = -2.981-.375, .begin_y = -2.933-0.1875,
        .end = 267, .end_x = -9.287-0.1875, .end_y = -3.161+0.1875
    },
    {
        .begin = 268, .begin_x = -9.478-.375, .begin_y = -3.223,
        .end = 271, .end_x = -10.607+0.1875, -3.687+0.1875
    },
    {
        .begin = 272, .begin_x = -10.608-0.1875, .begin_y = -3.687-0.1875,
        .end = 311, .end_x = -20.522-0.1875, .end_y = -3.065-0.1875
    },
    {
        .begin = 312, .begin_x = -20.802, .begin_y = -3.161-0.1875,
        .end = 313, .end_x = -20.948-0.1875, .end_y = -3.409+0.1875
    },
    {
        .begin = 314, .begin_x = -15.534+0.1875, .begin_y = -8.195+.375,
        .end = 321, .end_x = -14.313+0.1875, .end_y = -6.284-0.1875
    },
    {
        .begin = 322, .begin_x = -14.181+0.1875, .begin_y = -6.428+0.1875,
        .end = 333, .end_x = -12.29, .end_y = -5.743-0.1875
    },
    {
        .begin = 334, .begin_x = -12.29+0.1875, .begin_y = -5.743+0.1875,
        .end = 347, .end_x = -12.126-0.1875, .end_y = -1.306+0.1875
    },
    {
        .begin = 348, .begin_x = -12.126+0.1875, .begin_y = -1.306+0.1875,
        .end = 401, .end_x = 1.421-.375, .end_y = -1.217+0.1875
    },
    {
        .begin = 402, .begin_x = 1.421+0.1875, .begin_y = -1.217-0.1875,
        .end = 419, .end_x = 1.614-0.1875, .end_y = -3.800-2.398+.375*3
    },
    {
        .begin = 420, .begin_x = .85+0.1875, .begin_y = -3.805-2.298+.375*2,
        .end = 437, .end_x = .85+0.1875, .end_y = -3.805-0.1875
    },
    {
        .begin = 438, .begin_x = -1.933+0.1875, .begin_y = -0.204,
        .end = 459, .end_x = -1.974+0.1875, .end_y = -3.824-1.949+.375*1.5
    },
    {
        .begin = 460, .begin_x = -0.997+0.1875, .begin_y = -3.817-2.061+.375*2,
        .end = 481, .end_x = -.804-0.1875, .end_y = -.327
    },
    {
        .begin = 482, .begin_x = -.804+0.1875, .begin_y = -.327+0.1875,
        .end = 543, .end_x = 14.729-0.1875, .end_y = 0.21+0.1875
    },
    {
        .begin = 544, .begin_x = 14.647+0.1875, .begin_y = -0.033,
        .end = 617+548, .end_x = 0, .end_y = 0
    }
};

// ******************************************************************************
//                              TRAINLINE CONFIG
// ******************************************************************************

static const TrainLineSegmentConfig TRAINLINE_SEGMENTS_1[] = {
    {
        .begin = 0,
        .end = 617+548
    },
    // TODO all segments of the line...
};

// TODO all TRAINLINES
static const TrainLineConfig TRAINLINE_CONFIGS[] = {
    { // [0] = 1 line
        .color = {0xEE, 0x35, 0x2E},
        .segments = TRAINLINE_SEGMENTS_1,
        .segments_count = count_of(TRAINLINE_SEGMENTS_1)
    },
    // TODO x20...
};

// line colors:
// switch (line) {
//     case LINE_1:
//     case LINE_2:
//     case LINE_3:
//         return (Color){ .r = 0xEE, .g = 0x35, .b = 0x2E };
//
//     case LINE_A:
//     case LINE_C:
//     case LINE_E:
//         return (Color){ .r = 0x00, .g = 0x39, .b = 0xA6 };
//
//     case LINE_4:
//     case LINE_5:
//     case LINE_6:
//         return (Color){ .r = 0x00, .g = 0x93, .b = 0x3C };
//
//     case LINE_B:
//     case LINE_D:
//     case LINE_F:
//     case LINE_M:
//         return (Color){ .r = 0xFF, .g = 0x63, .b = 0x19 };
//
//     case LINE_Q:
//     case LINE_N:
//     case LINE_R:
//     case LINE_W:
//         return (Color){ .r = 0xFC, .g = 0xCC, .b = 0x0A };
//
//     case LINE_7:
//         return (Color){ .r = 0xB9, .g = 0x33, .b = 0xAD };
//
//     case LINE_L:
//         return (Color){ .r = 0xA7, .g = 0xA9, .b = 0xAC };
//
//     case LINE_S:
//         return (Color){ .r = 0x80, .g = 0x81, .b = 0x83 };
//
//     default:
//         return (Color){ .r = 0x00, .g = 0x00, .b = 0x00 };
// }

// ******************************************************************************
//                                 MAIN CONFIG
// ******************************************************************************

const Config CONFIG = {
    .button = {
        .pin = 3,
        .debounce_ms = 200
    },

    .chain_configs = CHAINS_CONFIG,
    .chains_count = count_of(CHAINS_CONFIG),

    .pixel_segments = PIXEL_SEGMENTS,
    .pixel_segments_count = count_of(PIXEL_SEGMENTS),

    .trainline_configs = TRAINLINE_CONFIGS,
    .trainlines_count = count_of(TRAINLINE_CONFIGS),

    .max_brightness = .1f,
    .target_fps = 60.f
};

// static_assert(count_of(TRAINLINE_CONFIGS) < 32);