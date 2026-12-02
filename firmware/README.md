# Turning Off P40a Keyboard LEDs (QMK/Vial)

If the P40a LEDs remain on continuously, they consume power from the phone and power bank. The leds.c implementation **turns all LEDs off during normal use** and lights them only in the following cases:

| Situation | Behavior |
|---|---|
| Default layer (0) | LEDs off; cyan when Caps Lock is active |
| Layer 1–6 selected | White for LAYER_LED_TIMEOUT_MS (1 second by default), then off |
| Layer 7–8 selected | Purple for the same timeout |

Configuration macros at the top of the file:

- LAYER_LED_TIMEOUT_MS: set to 0 to keep LEDs on for as long as the corresponding layer is active.
- LED_DIM: indicator brightness from 0 to 255 (default 64).

## Applying the code

> **Build and physical keyboard testing have not been performed.** The code was written without access to the vial-qmk build environment. Build it yourself and report any issues.

The reference repository is [X-Tips/QMK-Keyboard](https://github.com/X-Tips/QMK-Keyboard), under p40s. The path may differ depending on the keyboard.

1. Clone the repository and replace the file in the keymap folder (keymaps/vial/). The keymap.c file is expected to include leds.c.
2. Check that RGB Matrix is enabled in rules.mk.
3. Build the firmware and flash it using Vial/QMK tools.

## Notes

- This keyboard's Vial configuration has **no Lighting tab**. To adjust brightness, assign RGB_VAD/RGB_VAI to keys on layer 5. Adding "lighting": "vialrgb" to vial.json and enabling VIALRGB_ENABLE may add the tab, but requires a new firmware build.
- Upstream QMK does not draw indicators when RGB effects are disabled (for example, by RGB_TOG). This code keeps the effect system enabled but overrides the colors to black, allowing the indicators to work.
- Current draw reference: a white LED at maximum brightness can draw up to about 60 mA per LED, so LED_DIM is kept low.

---

# 한국어 / Korean

# P40a 키보드 LED 끄기 (QMK/Vial)

P40a의 LED가 계속 켜져 있으면 폰 배터리와 보조배터리를 불필요하게 씁니다. `leds.c` 는 **평소엔 모든 LED를 끄고**, 아래 경우에만 켭니다.

| 상황 | 동작 |
|---|---|
| 기본 레이어(0) | 꺼짐. Caps Lock이 켜져 있으면 청록색 |
| 레이어 1~6 전환 | 흰색으로 `LAYER_LED_TIMEOUT_MS`(기본 1초) 동안만 켜졌다가 꺼짐 |
| 레이어 7~8 | 보라색(같은 타이머) |

설정값(파일 맨 위 매크로):

- `LAYER_LED_TIMEOUT_MS` : 0이면 해당 레이어에 있는 동안 계속 점등
- `LED_DIM` : 표시 색 밝기 0~255 (기본 64)

## 적용 방법

> ⚠️ **빌드·실제 키보드 테스트를 하지 못했습니다.** 컴파일 환경(vial-qmk)에 접근하지 못해 코드만 작성했어요. 직접 빌드하고 문제가 있으면 알려 주세요.

기준 저장소는 [X-Tips/QMK-Keyboard](https://github.com/X-Tips/QMK-Keyboard) 의 `p40s` 입니다(키보드에 따라 경로가 다를 수 있음).

1. 저장소를 받아 키맵 폴더(`keymaps/vial/`)에 이 `leds.c` 를 덮어씁니다. `keymap.c` 가 `leds.c` 를 `#include` 하는 구조입니다.
2. `rules.mk` 에서 RGB 매트릭스가 켜져 있는지 확인합니다.
3. 빌드 후 Vial/QMK 도구로 펌웨어를 플래시합니다.

## 알아 둘 점

- 이 키보드의 Vial에는 **조명(Lighting) 탭이 없습니다.** 밝기는 레이어 5의 `RGB_VAD`/`RGB_VAI` 키를 배열에 할당해 조절하세요(`vial.json` 에 `"lighting": "vialrgb"` 와 `VIALRGB_ENABLE` 을 추가하면 탭이 생기지만 펌웨어를 새로 빌드해야 합니다).
- 업스트림 QMK는 RGB 효과가 꺼져 있으면(`RGB_TOG`로 disable) 인디케이터도 안 그립니다. 이 코드는 "효과는 켜 두되 색은 전부 검정으로 덮는" 방식이라 인디케이터가 동작합니다.
- 전류 참고: 최대 밝기 흰색은 LED 1개당 약 60 mA까지 흐를 수 있어서 `LED_DIM` 으로 낮춰 둡니다.
