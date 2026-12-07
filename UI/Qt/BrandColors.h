/*
 * Copyright (c) 2026-present, the Ladybird developers.
 *
 * SPDX-License-Identifier: BSD-2-Clause
 */

#pragma once

#include <QColor>

namespace Ladybird::BrandColors {

// Values are the Nordic Byte scales from https://nordicbyte.co.uk/ (tokens.css).
// The historical names stay so existing call sites keep compiling.

// Orange, the brand accent.
constexpr inline auto Indigo10 = qRgb(0xff, 0xf4, 0xeb);
constexpr inline auto Indigo20 = qRgb(0xff, 0xe4, 0xcc);
constexpr inline auto Indigo30 = qRgb(0xff, 0xc9, 0x99);
constexpr inline auto Indigo40 = qRgb(0xff, 0xaa, 0x66);
constexpr inline auto Indigo50 = qRgb(0xff, 0x8a, 0x3d);
constexpr inline auto Indigo60 = qRgb(0xf2, 0x6b, 0x1d);
constexpr inline auto Indigo80 = qRgb(0xd4, 0x54, 0x0f);
constexpr inline auto Indigo100 = qRgb(0xa8, 0x41, 0x0c);
constexpr inline auto Indigo300 = qRgb(0x7c, 0x31, 0x0b);
constexpr inline auto Indigo500 = qRgb(0x51, 0x21, 0x0a);
constexpr inline auto Indigo900 = qRgb(0x3a, 0x18, 0x07);

// Navy.
constexpr inline auto Violet10 = qRgb(0xee, 0xf1, 0xf7);
constexpr inline auto Violet20 = qRgb(0xd9, 0xdf, 0xec);
constexpr inline auto Violet30 = qRgb(0xb3, 0xbd, 0xd6);
constexpr inline auto Violet40 = qRgb(0x88, 0x96, 0xb8);
constexpr inline auto Violet50 = qRgb(0x5f, 0x70, 0x96);
constexpr inline auto Violet60 = qRgb(0x40, 0x51, 0x7a);
constexpr inline auto Violet80 = qRgb(0x2b, 0x3b, 0x60);
constexpr inline auto Violet100 = qRgb(0x1f, 0x2d, 0x4b);
constexpr inline auto Violet300 = qRgb(0x16, 0x22, 0x39);
constexpr inline auto Violet500 = qRgb(0x10, 0x1a, 0x2e);
constexpr inline auto Violet900 = qRgb(0x0b, 0x12, 0x20);

// Warm neutrals.
constexpr inline auto SlateBlue10 = qRgb(0xf7, 0xf5, 0xf2);
constexpr inline auto SlateBlue20 = qRgb(0xef, 0xec, 0xe7);
constexpr inline auto SlateBlue30 = qRgb(0xe2, 0xde, 0xd7);
constexpr inline auto SlateBlue40 = qRgb(0xcb, 0xc6, 0xbd);
constexpr inline auto SlateBlue50 = qRgb(0xa3, 0x9e, 0x95);
constexpr inline auto SlateBlue60 = qRgb(0x6b, 0x67, 0x5f);
constexpr inline auto SlateBlue80 = qRgb(0x5a, 0x57, 0x4f);
constexpr inline auto SlateBlue100 = qRgb(0x3e, 0x3c, 0x37);
constexpr inline auto SlateBlue300 = qRgb(0x2a, 0x29, 0x25);
constexpr inline auto SlateBlue500 = qRgb(0x1a, 0x19, 0x17);
constexpr inline auto SlateBlue900 = qRgb(0x0f, 0x0e, 0x0d);

}
