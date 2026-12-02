# Bill of Materials and Ordering Guide

## Printed parts

| Part | Manufacturing process / material | STL | Qty. |
|---|---|---|---:|
| Upper plate (LIGHT, approx. 52 g) | JLC3DP · MJF PA11 nylon · Natural Gray · unfinished | JLC_MJF_PA11_NaturalGray__upper_plate_LIGHT_v10.6.stl | 1 |
| Lid | JLC3DP · resin · JLC Black · unfinished | JLC_Resin_JLCBlack__lid_v10.6.stl | 1 |
| Lower plate (approx. 160 g) | Local makerspace, Cubicon Single Plus · black PLA | Makerspace_Cubicon_PLA_Black__lower_plate_v10.10.stl | 1 |
| Hinge washers | Printed on the same PLA plate as the lower plate | Makerspace_Cubicon_PLA_Black__hinge_washers_x2_v10.6.stl | 1 file (contains 2) |

- The lower plate measures 198 × 101.4 × 41.1 mm. Including the actuator bars at the front, the required print depth is approximately **110 mm**. It fits on the Single Plus 240 × 190 mm build plate.
- The upper_plate_v10.6 STL without LIGHT in its filename is the reinforced version. It is heavier and more expensive at JLC, so it was not ordered.
- The upper plate, including its stopper wings and hinge barrel, is a single printed part.

## JLC3DP order settings

**Upper plate (MJF)**
1. Upload the upper-plate STL → 3D Printing → select **MJF → PA11-HP Nylon**, color **Natural Gray**, with no post-processing.
2. The surface has a grainy texture. Use ±0.3 mm as the assumed tolerance (within 100 mm); verify the insert holes against the actual inserts.

**Lid (resin)**
1. Upload the lid STL → select **Resin → JLC Black**, with no post-processing.
2. The surface is smooth and glossy. A tolerance of ±0.2 mm (within 100 mm) was assumed.

> Prices and lead times vary, so they are intentionally not listed. Uploading the STL to JLC3DP will provide a current quote.

## Makerspace print settings (Cubicon Single Plus)

| Setting | Value |
|---|---|
| Material | Black PLA |
| Layer height | 0.2 mm |
| Walls/perimeters | 4 |
| Infill | 100% recommended (the lower plate already contains internal lattice cavities) |
| Orientation | Bottom face on the build plate (STL orientation unchanged) |
| Supports | Inspect the hinge ears and upper edges of openings in the slicer; add only where needed |
| Build plate | Fits within 240 × 190 mm |

These settings were carried over from an earlier version (v9) and have **not** been tested with the v10.10 lower plate. Before printing, check in the slicer preview that the actuator-bar tabs (0.4 mm thick) are printable.

## Complete bill of materials (BOM)

| Item | Qty. | Notes |
|---|---:|---|
| iPhone 6s | 1 | Landscape orientation, Home button on the left |
| P40a keyboard | 1 | 4 × 10 ortholinear, wired USB-C, Vial/QMK; four mounting holes |
| TNTOR power bank | 1 | Approx. 123 × 66 × 9.9 mm (power button protrudes 2 mm). Pocket: 124.2 × 66.6 × 11 mm (0.3–0.6 mm clearance) |
| PHIXERO Lightning-to-dual-USB-C adapter | 1 | 35.1 × 18.3 × 8.7 mm. Port positions need to be measured |
| Keyboard cable | 1 | USB-C with matching right-angle plugs at both ends; 30 cm recommended |
| Power cable | 1 | Power bank USB-A port to adapter side port; straight USB-C plug. Check the route because the USB-A head is thick |
| M2 heat-set inserts | 12 | 6 in upper-plate lid bosses + 2 at upper-plate hinge ends + 4 in lower-plate keyboard mounts. Hole diameter Ø3.2 mm is provisional; verify against the inserts |
| M2 button-head lid screws | 6 | Based on Ø3.8 mm head diameter and 1.3 mm head height. Length estimated at 5–6 mm; verify |
| M2 hinge screws | 2 | Pass through lower-plate ears into inserts at the upper-plate barrel ends. Length estimated at 8–10 mm; verify |
| M2 keyboard screws | 4 | Determine length from keyboard plate thickness and boss height; verify |
| Tape | Small amount | Cable retention |
| Optional 2.4 mm ID rubber O-rings | As needed | If hinge friction is insufficient |

## Key dimensions

| Feature | Value |
|---|---|
| Closed dimensions | 198 × 101.4 × 41.1 mm |
| Opening angle | 0–140° |
| Lower plate | 198 × 101.4 × 41.1 mm |
| Upper plate | Phone is positioned 16 mm to the right of the upper plate's center |
| Lid | 2 mm thick, secured with 6 screws |
| Hinge | Long barrel along the upper rear edge of the lower plate (center barrel = upper plate, end ears = lower plate); groove R7.5, barrel radius 6.9 |
| Total weight | Approx. 235 g, estimated from model volume; excludes cable, phone, and keyboard |

---

# 한국어 / Korean

# 부품 목록과 주문 방법

## 출력물

| 부품 | 출력처 · 재료 | STL | 수량 |
|---|---|---|---|
| 상판 (LIGHT, 약 52 g) | JLC3DP · MJF PA11(Nylon) · Natural Gray · 마감 없음 | `JLC_MJF_PA11_NaturalGray__upper_plate_LIGHT_v10.6.stl` | 1 |
| 뚜껑 | JLC3DP · 레진 · JLC Black · 마감 없음 | `JLC_Resin_JLCBlack__lid_v10.6.stl` | 1 |
| 하판 (약 160 g) | 동네 메이커스페이스 Cubicon Single Plus · PLA 검정 | `Makerspace_Cubicon_PLA_Black__lower_plate_v10.10.stl` | 1 |
| 힌지 와셔 | 하판과 같은 PLA 판에 | `Makerspace_Cubicon_PLA_Black__hinge_washers_x2_v10.6.stl` | 1파일(안에 2개) |

- 하판 크기는 198 × 101.4 × 41.1 mm, 앞쪽 막대까지 합쳐 **출력 깊이 약 110 mm**입니다. Single Plus 베드(240 × 190 mm)에 들어가요.
- `…upper_plate_v10.6.stl`(LIGHT 아닌 것)은 보강형으로, 더 무겁고 JLC에서 더 비싸 주문하지 않았습니다.
- 상판 STL은 스토퍼 날개·힌지 통까지 한 덩어리입니다.

## JLC3DP 주문 설정

**상판 (MJF)**
1. 상판 STL 업로드 → 3D 프린팅 → **MJF → PA11-HP Nylon**, 색 **Natural Gray**, 후가공 없음.
2. 표면은 거친 입자감이 있어요. 공차는 ±0.3 mm(100 mm 이내)로 보고, 인서트 구멍은 직접 확인합니다.

**뚜껑 (레진)**
1. 뚜껑 STL 업로드 → **레진 → JLC Black**, 마감 없음.
2. 표면이 매끈하고 광택이 있어요. 공차 ±0.2 mm(100 mm 이내)로 가정했습니다.

> 주문 가격·납기는 시기마다 달라서 적지 않았습니다. 업로드하면 견적이 바로 나옵니다.

## 메이커스페이스 출력 설정 (Cubicon Single Plus)

| 항목 | 값 |
|---|---|
| 재료 | PLA, 검정 |
| 레이어 높이 | 0.2 mm |
| 벽(외곽) | 4줄 |
| 채움 | 100% 권장(하판은 속이 이미 격자로 비어 있음) |
| 방향 | 바닥 면이 베드에 닿게 (STL 그대로) |
| 서포트 | 슬라이서에서 힌지 귀·창 윗부분 확인 후 필요한 곳만 |
| 베드 | 240 × 190 mm에 들어감 |

위 설정은 앞선 버전(v9)에서 쓰던 값을 그대로 가져왔고 v10.10 하판으로 시험하지는 않았습니다. 처음엔 슬라이서 미리보기에서 막대 목(0.4 mm 두께)이 출력되는지 꼭 확인하세요.

## 전체 부품(BOM)

| 품목 | 수량 | 비고 |
|---|---|---|
| iPhone 6s | 1 | 가로, 홈버튼 왼쪽 |
| P40a 키보드 | 1 | 4 × 10 오쏘리니어, 유선 USB-C, Vial/QMK. 고정 구멍 4개 |
| TNTOR 보조배터리 | 1 | 약 123 × 66 × 9.9 mm(전원버튼 2 mm 튀어나옴). 포켓은 124.2 × 66.6 × 11 mm(여유 0.3~0.6 mm) |
| PHIXERO Lightning → USB-C 2구 어댑터 | 1 | 35.1 × 18.3 × 8.7 mm. 포트 위치는 실측 필요 |
| 키보드 선 | 1 | 양끝이 같은 ㄱ자 USB-C, 길이 30 cm 권장 |
| 전원 선 | 1 | 보조배터리 USB-A 포트 → 어댑터 옆 포트, 끝이 일자 USB-C. USB-A 헤드가 두꺼워서 경로를 재고 정해요 |
| M2 열삽입 인서트 | 12 | 상판 뚜껑 보스 6 + 상판 힌지 끝 2 + 하판 키보드 고정 4. 구멍 지름은 Ø3.2(임시값)라 내 인서트와 맞는지 확인 |
| M2 버튼헤드 나사(뚜껑) | 6 | 머리 Ø3.8, 높이 1.3 mm 기준. 길이 5~6 mm 정도로 추정, 확인 필요 |
| M2 나사(힌지) | 2 | 하판 귀를 지나 상판 통 끝 인서트에 체결. 길이 8~10 mm 추정, 확인 필요 |
| M2 나사(키보드) | 4 | 길이는 키보드 판 두께와 보스 높이로 정해야 함, 확인 필요 |
| 테이프 | 약간 | 케이블 고정용 |
| (옵션) 고무 O링 2.4 | 필요 시 | 힌지 마찰이 모자랄 때 |

## 치수 요약

| 항목 | 값 |
|---|---|
| 닫은 크기 | 198 × 101.4 × 41.1 mm |
| 열림 각도 | 0 ~ 140° |
| 하판 | 198 × 101.4 × 41.1 mm |
| 상판 | 폰을 위판 가운데에서 오른쪽으로 16 mm 이동한 위치 |
| 뚜껑 | 두께 2 mm, 나사 6개 |
| 힌지 | 하판 뒷면 윗모서리의 긴 원통(가운데 통=상판, 양끝 귀=하판). 홈 R7.5, 통 반지름 6.9 |
| 총 무게 | 약 235 g (모델 부피 기준 추정, 케이블·폰·키보드 제외) |
