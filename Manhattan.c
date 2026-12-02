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
    // CHAIN 1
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
        .end = 547, .end_x = 15.589-0.1875, .end_y = 0.355
    },
    {
        .begin = 548, .begin_x = 15.589+0.1875, .begin_y = 0.355+0.1875,
        .end = 569, .end_x = 20.981-0.1875, .end_y = 0.847-0.1875
    },
    {
        .begin = 570, .begin_x = 20.981+0.1875, .begin_y = 0.847-0.1875,
        .end = 571, .end_x = 21.486-0.1875, .end_y = 0.887+0.1875
    },
    {
        .begin = 572, .begin_x = 21.486+0.1875, .begin_y = .887,
        .end = 573, .end_x = 21.486+.375, .end_y = .887-.375*1.5
    },
    {
        .begin = 574, .begin_x = 17.373+0.1875, .begin_y = -1.324,
        .end = 575, .end_x = 17.373+.375, .end_y = -1.324-.375
    },
    {
        .begin = 576, .begin_x = 18.359+0.1875, .begin_y = -.580,
        .end = 577, .end_x = 18.359+0.375, .end_y = -.58+.375
    },
    {
        .begin = 578, .begin_x = 18.514, .begin_y = -1.116-0.1875,
        .end = 601, .end_x = 12.596+0.1875, .end_y = -1.162-0.1875
    },
    {
        .begin = 602, .begin_x = 12.596-0.1875, .begin_y = -1.162,
        .end = 611, .end_x = 10.664+0.1875, .end_y = .414
    },
    {
        .begin = 612, .begin_x = 10.528+0.1875, .begin_y = .606,
        .end = 617, .end_x = 10.224, .end_y = 2.162-0.1875
    },
    // CHAIN 2
    {
        .begin = 618, .begin_x = -5.077, .begin_y = 2.18+0.1875,
        .end = 625, .end_x = -3.34, .end_y = 2.18+0.1875
    },
    {
        .begin = 626, .begin_x = -3.34+0.1875, .begin_y = 2.18+0.1875,
        .end = 655, .end_x = -3.173-0.1875, .end_y = -5.403+.375
    },
    {
        .begin = 656, .begin_x = -13.286+0.1875, .begin_y = -8.603+.375,
        .end = 669, .end_x = -13.318+0.1875, .end_y = -5.135+0.1875
    },
    {
        .begin = 670, .begin_x = -14.530-0.1875, .begin_y = -3.615,
        .end = 675, .end_x = -15.072+0.1875, .end_y = -5.399+0.1875
    },
    {
        .begin = 676, .begin_x = -15.072, .begin_y = -5.399-0.1875,
        .end = 683, .end_x = -16.271+0.1875, .end_y = -6.93
    },
    {
        .begin = 684, .begin_x = -15.907+0.1875, .begin_y = -7.577+.375,
        .end = 693, .end_x = -14.32, .end_y = -5.214-.375
    },
    {
        .begin = 694, .begin_x = -14.188, .begin_y = -5.358+0.1875,
        .end = 701, .end_x = -12.297-0.1875, .end_y = -4.674-0.1875
    },
    {
        .begin = 702, .begin_x = -16.300, .begin_y = -3.952+0.1875,
        .end = 715, .end_x = -19.545+0.1875, .end_y = -3.543-0.1875
    },
    {
        .begin = 716, .begin_x = -19.498-0.1875, .begin_y = -3.739,
        .end = 717, .end_x = -19.791+0.1875, .end_y = -4.218+0.1875
    },
    {
        .begin = 718, .begin_x = -20.878, .begin_y = -3.67+0.1875,
        .end = 725, .end_x = -19.891-0.1875, .end_y = -1.993
    },
    {
        .begin = 726, .begin_x = -19.891+0.1875, .begin_y = -1.993+0.1875,
        .end = 739, .end_x = -16.283, .end_y = -2.233+0.1875
    },
    {
        .begin = 740, .begin_x = -16.198+.375, .begin_y = -2.045,
        .end = 759, .end_x = -11.535-0.1875, .end_y = 0.114-0.1875
    },
    {
        .begin = 760, .begin_x = -11.535+0.1875, .begin_y = 0.114+0.1875,
        .end = 805, .end_x = -.095-0.1875, .end_y = 0.189-0.1875
    },
    {
        .begin = 806, .begin_x = -0.95+0.1875, .begin_y = 0.189,
        .end = 823, .end_x = 3.626, .end_y = 2.047+0.1875
    },
    {
        .begin = 624, .begin_x = 3.626+.375*2, .begin_y = 2.047+0.1875,
        .end = 847, .end_x = 10.025, .end_y = 2.089+0.1875
    },
    {
        .begin = 848, .begin_x = 10.042, .begin_y = 2.283,
        .end = 851, .end_x = 11.076-0.1875, .end_y = 2.619
    },
    {
        .begin = 852, .begin_x = 11.076+0.1875, .begin_y = 2.619+0.1875,
        .end = 929, .end_x = 30.379, .end_y = 2.745+0.1875
    },
    {
        .begin = 930, .begin_x = 30.379+.375, .begin_y = 2.745,
        .end = 935, .end_x = 31.809, .end_y = 1.905+0.1875
    },
    {
        .begin = 936, .begin_x = 31.809+.375*2, .begin_y = 1.905+0.1875,
        .end = 949, .end_x = 35.647-.375*1.5, .end_y = 2.123-0.1875
    },
    {
        .begin = 950, .begin_x = 32.071, .begin_y = 2.618+0.1875,
        .end = 961, .end_x = 29.700+0.1875, .end_y = 4.037+0.1875
    },
    {
        .begin = 962, .begin_x = 29.700-.375, .begin_y = 4.037+0.1875,
        .end = 971, .end_x = 26.796+.375, .end_y = 4.018+0.1875
    },
    {
        .begin = 972, .begin_x = 26.796-0.1875, .begin_y = 4.018,
        .end = 993, .end_x = 22.063, .end_y = 1.621+0.1875
    },
    {
        .begin = 994, .begin_x = 22.063-.375, .begin_y = 1.621+0.1875,
        .end = 1019, .end_x = 15.495+0.1875, .end_y = 1.248+0.1875
    },
    {
        .begin = 1020, .begin_x = 15.495-0.1875, .begin_y = 1.248,
        .end = 1025, .end_x = 14.286+0.1875, .end_y = 0.453+0.1875
    },
    {
        .begin = 1026, .begin_x = 14.286-.375, .begin_y = 0.453+0.1875,
        .end = 1121, .end_x = -9.452, .end_y = .283+0.1875
    },
    {
        .begin = 1122, .begin_x = -9.643, .begin_y = -.233+0.1875,
        .end = 1149, .end_x = -15.843+0.375, .end_y = -2.651+0.1875
    },
    {
        .begin = 1150, .begin_x = -16.117, .begin_y = -2.645+0.1875,
        .end = 1155, .end_x = -17.668+0.1875, .end_y = -2.542+0.1875
    },
    {
        .begin = 1156, .begin_x = -17.668-0.1875, .begin_y = -2.542,
        .end = 1165, .end_x = -18.442+0.1875, .end_y = -4.793+0.1875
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

    .max_brightness = .8f,
    .target_fps = 60.f
};

// static_assert(count_of(TRAINLINE_CONFIGS) < 32);