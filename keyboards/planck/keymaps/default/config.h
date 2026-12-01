/* Copyright 2015-2021 Jack Humbert
 *
 * This program is free software: you can redistribute it and/or modify
 * it under the terms of the GNU General Public License as published by
 * the Free Software Foundation, either version 2 of the License, or
 * (at your option) any later version.
 *
 * This program is distributed in the hope that it will be useful,
 * but WITHOUT ANY WARRANTY; without even the implied warranty of
 * MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
 * GNU General Public License for more details.
 *
 * You should have received a copy of the GNU General Public License
 * along with this program.  If not, see <http://www.gnu.org/licenses/>.
 */

#pragma once

#define TAPPING_TERM 100
#define HOLD_ON_OTHER_KEY_PRESS

#ifdef AUDIO_ENABLE
#define SONG_FAL H__NOTE(_G5), H__NOTE(_G5), H__NOTE(_G5), Q__NOTE(_A5), Q__NOTE(_A5), Q__NOTE(_A5), Q__NOTE(_E5), Q__NOTE(_E6)
#define STARTUP_SONG SONG(SONG_FAL)
// Played by the TUNE key (Adjust layer, left of Music). Replace with a Chime Lab export.
#define KEY_SONG Q__NOTE(_B4), M__NOTE(_REST, 13), Q__NOTE(_B4), TD_NOTE(_REST), Q__NOTE(_B4), M__NOTE(_REST, 13), Q__NOTE(_B4), \
TD_NOTE(_REST), M__NOTE(_B4, 30), Q__NOTE(_B4), M__NOTE(_REST, 13), Q__NOTE(_B4), TD_NOTE(_REST), Q__NOTE(_B4), M__NOTE(_REST, 13), \
Q__NOTE(_B4), TD_NOTE(_REST), M__NOTE(_E5, 30), Q__NOTE(_E5), M__NOTE(_REST, 13), Q__NOTE(_E5), TD_NOTE(_REST), Q__NOTE(_E5), \
M__NOTE(_REST, 13), Q__NOTE(_E5), TD_NOTE(_REST), M__NOTE(_D5, 30), Q__NOTE(_D5), M__NOTE(_REST, 13), Q__NOTE(_D5), TD_NOTE(_REST), \
Q__NOTE(_D5), M__NOTE(_REST, 13), Q__NOTE(_D5), TD_NOTE(_REST), M__NOTE(_A4, 27), TD_NOTE(_A4), Q__NOTE(_B4), M__NOTE(_A4, 13), \
Q__NOTE(_B4), TD_NOTE(_REST), Q__NOTE(_B4), M__NOTE(_REST, 13), Q__NOTE(_B4), TD_NOTE(_REST), M__NOTE(_B4, 30), Q__NOTE(_B4), \
M__NOTE(_REST, 13), Q__NOTE(_B4), TD_NOTE(_REST), Q__NOTE(_B4), M__NOTE(_REST, 13), Q__NOTE(_B4), TD_NOTE(_REST), M__NOTE(_E5, 27), \
H__NOTE(_E5), Q__NOTE(_B4), TD_NOTE(_REST), Q__NOTE(_B4), M__NOTE(_REST, 13), Q__NOTE(_B4), TD_NOTE(_REST), M__NOTE(_B4, 30), \
Q__NOTE(_B4), M__NOTE(_REST, 13), Q__NOTE(_B4), TD_NOTE(_REST), Q__NOTE(_B4), M__NOTE(_REST, 13), Q__NOTE(_B4), TD_NOTE(_REST), H__NOTE(_B4)
#define DEFAULT_LAYER_SONGS \
    { SONG(QWERTY_SOUND), SONG(COLEMAK_SOUND), SONG(DVORAK_SOUND) }
#endif

// Most tactile encoders have detents every 4 stages
#define ENCODER_RESOLUTION 4
