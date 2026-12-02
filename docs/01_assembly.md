# Assembly Guide (v10.10 Lower Plate + v10.6 Upper Plate/Lid)

> This guide was written before physical assembly. CAD interference checks passed, but the real parts may fit differently. If anything does not fit, check [05_known_issues.md](05_known_issues.md) first.

## Assembly at a glance

Sequence: install inserts → populate the lower plate → fasten the hinge → install the phone in the upper plate → route cables → attach the lid. **Install the heat-set inserts before assembling the hinge.**

1. **Prepare the printed parts**
   - Remove loose powder from the MJF upper plate and clear its holes. On the PLA lower plate, clean up only elephant's foot around the bottom edge and any support marks.
   - Three **power-button actuator bars** are printed attached to the outside front edge by thin breakaway tabs. They have the same shape; use one and keep two as spares (see [03_v10.10_design.md](03_v10.10_design.md)). Cut the tab of one bar with a knife to separate it.

2. **Install the heat-set inserts**
   - Install 2 inserts at the two ends of the upper-plate hinge barrel, 6 at the lid screw bosses, and 4 in the lower-plate keyboard mounting bosses (12 total).
   - Use a soldering iron slowly and keep each insert vertical. The model currently uses a provisional Ø3.2 mm hole, so **check that it matches your inserts first**. Test with one insert before installing the rest.

3. **Install the actuator bar, then the power bank**
   - Insert the bar (3×3 mm shaft, 7×5 mm head) **from inside the pocket toward the front wall**. The shaft passes through the front-wall guide hole; the head catches on the inner guide block and prevents the bar from falling out. The tip remains 2 mm inside the outer wall.
   - Place the power bank in the lower-plate pocket (66.6 × 124.2 mm, 11 mm high), with its port end (short side) facing **left**.
   - The power button should face the front/user-facing long side. The actuator bar in the front wall presses that button.
   - If the pocket is too tight, carefully trim 0.2–0.3 mm from the edge with a knife. Do not leave the button continuously pressed after installation.

4. **Mount the keyboard**
   - Place the P40a on the keyboard seating surface and secure it with four M2 screws. Align the keyboard's USB-C port with the opening in the right wall (x = 146–159).

5. **Fasten the hinge**
   - Hold the upper plate at about 100° open and slide it into place from the rear toward the front. Tighten the M2 bolts in this order: lower-plate hinge ear → washer → end of the upper-plate barrel.
   - Bolt tension determines **hinge friction**. If too loose, the display will fall; if too tight, the insert area may be crushed. An O-ring groove method (2.4 mm inner diameter) was used in an earlier version, but has not been validated for this version.

6. **Install the phone and cables**
   - Place the iPhone in the upper-plate window with the adapter already plugged in, then connect the cables.

7. **Attach the lid**
   - Place the lid and secure it with six M2 screws. The screw heads sit inside the lid's counterbores (reference head dimensions: Ø3.8 mm, 1.3 mm high).

## Cable routing

```
 [P40a USB-C port]──right-angle C cable──[adapter end port] ← plugs directly into iPhone Lightning
                                           [adapter side port]──straight C──USB-A cable──[power bank USB-A]
```

- The keyboard cable must have **right-angle plugs at both ends** so it does not hit the wall and bend sharply. The measured maximum straight-line distance is about 245 mm including plugs, so a **30 cm** cable is suitable.
- Plug the right-angle end into the adapter's end port. Route the cable upward from below the hinge area.
- Route the cable from the power bank's USB-A port through the **open cable bay** in the lower plate (x = 0.5–34.5), then through the **rear-wall opening** (x = 0.5–24) toward the upper plate. The opening is near the hinge axis, so the cable should not bend sharply during opening and closing.
- Secure cables with **tape**; there are no dedicated cable clips.

## Charging

- The power bank requires **one press of its button** before it starts charging. The actuator bar in the lower plate's front wall is designed to press it. The bar tip sits 2 mm inside the outer wall, and a fingertip recess allows manual operation while reducing accidental presses in a bag.
- For external charging, pass a USB-C cable through the **left-wall opening** (18 mm wide) and plug it directly into the power bank's USB-C port. The opening continues through the bottom, allowing a finger to support the plug from underneath.
- The opening is small, so you may need to locate the port by touch rather than sight. If this is inconvenient, redesigning the port area is a candidate for v10.11.

## Usage notes

- Maximum opening angle is **140°**, where the stopper wings contact the rear of the lower plate. Do not force it farther.
- The power bank may shut off automatically at low current. Keyboard-only use may draw too little current; this needs to be tested.
- Keyboard LEDs consume power. Consider using the code in [firmware/](../firmware/) to keep them off during normal use.

## Post-assembly checklist

- [ ] The power bank fits in the 124.2 × 66.6 mm pocket and its power button is not held down.
- [ ] The actuator bar presses the button and charging starts.
- [ ] The keyboard USB-C plug aligns with the right-wall opening (around x = 152.5).
- [ ] The insert holes match the inserts being used.
- [ ] The four keyboard screws align with the keyboard mounting holes.
- [ ] The adapter and both plugs fit inside the upper plate, and the lid closes.
- [ ] The keycaps do not touch the inside surface of the upper plate when closed.
- [ ] The hinge opens to 140° and holds the display at the selected angle.
- [ ] The external charging cable passes through the left opening and reaches the power bank's USB-C port.
- [ ] Measure the actual weight (estimated at approx. 235 g) and record it here.

---

# 한국어 / Korean

# 조립 설명서 (v10.10 하판 + v10.6 상판/뚜껑)

> 아직 실물 조립 전에 쓴 문서입니다. 모델 간섭 검사는 통과했지만 실제로 끼워 보면 달라질 수 있어요. 막히는 부분은 [05_known_issues.md](05_known_issues.md) 를 먼저 보세요.

## 조립 순서 한눈에

인서트 박기 → 하판 채우기 → 힌지 체결 → 상판에 폰 넣기 → 케이블 → 뚜껑 순서입니다. **인서트는 힌지를 끼우기 전에** 박아야 해요.

1. **출력물 손질**
   - 상판(MJF)은 구멍과 표면 가루를 털어 내고, 하판(PLA)은 바닥 가장자리 코끼리발과 서포트 자국만 정리합니다.
   - 하판 앞쪽 바깥에 **전원버튼 막대 3개**(모두 같은 모양, 하나만 쓰고 둘은 예비)가 얇은 목으로 붙어 출력됩니다(자세한 건 [03_v10.10_design.md](03_v10.10_design.md)). 쓸 막대 하나의 목을 칼로 끊어 떼어 냅니다.
2. **인서트 박기**
   - 상판 힌지 통 양끝에 2개, 뚜껑 나사 자리에 6개, 하판 키보드 고정 보스에 4개(총 12개).
   - 인두로 천천히, 수직으로. 구멍 지름은 모델이 임시값(Ø3.2)이라 **내가 가진 인서트 지름에 맞는지 먼저 확인**하세요(같은 구멍에 시험으로 한 개 박아 보기).
3. **전원버튼 막대 끼우기 → 보조배터리 넣기**
   - 먼저 막대(3×3 mm 몸통 + 7×5 mm 머리)를 **포켓 안쪽에서** 앞벽 쪽으로 넣습니다. 몸통은 앞벽 구멍으로 나가고, 머리는 안쪽 가이드 블록에 걸려 빠지지 않아요. 몸통 끝은 외벽보다 2 mm 안쪽에 머뭅니다.
   - 그다음 하판 배터리 포켓(66.6 × 124.2 mm, 높이 11 mm)에 넣습니다. 포트 쪽(짧은 변)이 **왼쪽**을 향하게.
   - 전원 버튼은 앞쪽(사용자 쪽) 긴 변에 오고, 앞벽의 막대가 그 버튼을 밀게 됩니다.
   - 포켓이 꽉 낀다면 먼저 가장자리를 칼로 0.2~0.3 mm 다듬으세요. 버튼이 눌린 채 끼면 안 됩니다.
4. **키보드 고정**
   - P40a를 하판 위 키보드 안착 면에 올리고 M2 나사 4개로 고정합니다. 키보드 USB-C 포트는 오른쪽 벽의 창(x 146~159)에 맞춰집니다.
5. **힌지 체결**
   - 상판을 약 100° 열린 자세로 뒤에서 앞으로 밀어 끼웁니다. 하판 귀 → 와셔 → 상판 통 끝 순서로 M2 볼트를 조입니다.
   - 조이는 정도가 곧 **힌지 마찰**이에요. 너무 헐거우면 화면이 내려오고, 너무 조이면 인서트 쪽이 눌립니다. 헐거울 때 쓸 O링(내경 2.4) 홈 방식은 앞선 버전에서 쓰던 방법이며 이 버전에서 검증하지는 못했습니다.
6. **폰과 케이블**
   - 아이폰에 어댑터를 꽂은 채로 상판 창 자리에 놓고 케이블을 연결합니다(다음 절).
7. **뚜껑**
   - 뚜껑을 올려 M2 나사 6개로 고정합니다. 나사 머리는 뚜껑의 카운터보어 안에 들어갑니다(머리 Ø3.8, 높이 1.3 mm 기준).

## 케이블 연결

```
 [P40a USB-C 포트]──ㄱ자 C 케이블──[어댑터 끝 포트] ← 아이폰 라이트닝에 직결
                                   [어댑터 옆 포트]──일자 C──USB-A 쪽 케이블──[보조배터리 USB-A]
```

- 키보드 쪽 케이블은 **양쪽 모두 직각(ㄱ자) 플러그**여야 벽에 닿아 꺾이지 않습니다. 길이는 직선 최장거리 약 245 mm(플러그 포함)로 쟀으니 **30 cm** 케이블이 맞아요.
- 키보드 선은 어댑터 끝 포트에 ㄱ자로 꽂고, 선은 힌지 쪽 아래에서 올라옵니다.
- 보조배터리 USB-A 포트에서 나온 선은 하판의 **열린 케이블 칸**(x 0.5~34.5)에 두고 **뒷벽 구멍**(x 0.5~24)으로 상판 쪽으로 넘깁니다. 구멍은 힌지축 근처라 선이 열고 닫을 때 크게 꺾이지 않아요.
- 케이블은 **테이프로 고정**합니다(고정 구조물이 없습니다).

## 충전

- 보조배터리는 **버튼을 한 번 눌러야 충전이 시작**돼요. 하판 앞벽의 막대가 그 버튼을 누르는 용도입니다(가방 안에서 눌리지 않도록 막대 끝은 외벽보다 2 mm 안쪽에 있고, 손끝이 들어가는 홈이 파여 있어요).
- 외부 충전은 **왼쪽 벽의 구멍**(폭 18 mm)으로 USB-C 케이블을 넣어 보조배터리 C 포트에 직접 꽂습니다. 바닥에도 구멍이 이어져 있어 아래에서 손가락으로 플러그를 받칠 수 있어요.
- 구멍이 작아 처음엔 눈으로 못 보고 더듬어 꽂아야 합니다. 이 방법이 번거로우면 포트 쪽만 다시 설계하는 게 v10.11 후보입니다.

## 사용 팁

- 열림각은 최대 **140°**(스토퍼 날개가 하판 뒷면에 닿음). 억지로 더 젖히지 마세요.
- 보조배터리가 저전류에서 자동으로 꺼질 수 있어요. 키보드만 연결해서 쓰면 전류가 작아 꺼질 수 있으니 실제로 써 보고 확인이 필요합니다.
- 키보드 LED는 전력을 쓰므로 [firmware/](../firmware/) 의 `leds.c` 로 평소 소등하도록 바꾸는 것을 추천합니다.

## 확인 체크리스트 (조립 후)

- [ ] 보조배터리가 포켓(124.2 × 66.6 mm)에 들어가고, 넣었을 때 전원 버튼이 눌려 있지 않다
- [ ] 막대가 버튼을 눌러 충전이 시작된다
- [ ] 키보드 USB-C 플러그가 오른쪽 창에 맞는다 (x 152.5 근처)
- [ ] 인서트 구멍 지름이 내 인서트와 맞는다
- [ ] 키보드 나사 4개가 키보드 구멍 위치와 맞는다
- [ ] 어댑터 두 포트와 케이블이 상판 안에 들어가고 뚜껑이 닫힌다
- [ ] 닫았을 때 키캡이 상판 안쪽 면에 닿지 않는다
- [ ] 힌지가 140°까지 열리고 화면 각도를 유지한다
- [ ] 외부 충전 케이블이 왼쪽 구멍에 들어가 보조배터리 C 포트에 꽂힌다
- [ ] 실제 무게(약 235 g 추정)를 재서 이 문서에 적는다
