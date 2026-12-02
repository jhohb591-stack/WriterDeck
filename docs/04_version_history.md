# Version History (v1 → v10.10)

This is a concise record of **what each version was, what problem appeared, and how it was addressed**. The latest version, v10.10, is documented in detail in [03_v10.10_design.md](03_v10.10_design.md).

> The early v1–v12 history was reconstructed from working notes, so dates and some numbers may be approximate. v10.1 onward is based on the files and conversation records. Older STL files are not included in this repository.

## Two design branches: Concept 1 and Concept 2

Two layouts were explored, depending on how the battery was placed.

- **Concept 1:** a longer design with the newer battery moved to the left side of the lower plate (approx. 237.6 mm wide).
- **Concept 2:** a design kept to the keyboard width (198 mm), with a slim power bank placed beneath the keyboard. Concept 1 was considered too long, so Concept 2 was redesigned.

**This repository contains Concept 2** (v10.1–v10.10).

## Timeline at a glance

| Version | Period | Summary | Problem → change |
|---|---|---|---|
| v1–v2 | Early November | Initial concept | 190×80 upper plate + lower plate, 10 mm gap for hinge; cardboard mock-up. Hinge friction was unresolved → studied O-ring friction hinges and five-knuckle hinges |
| v3 | Nov 8 | Two hinges at the ends | One hinge point felt unreliable under the heavy upper plate → split into two end hinges; reinforced knuckle walls, roots, and stops |
| v3.x | Nov 8 | Simplification | Too many complex parts → removed separate cover and integrated the roof into the lower plate; removed lattice under keyboard |
| v4 | Nov 10 | End pivots | Hinge mass concentrated near the center → removed central hinge block, rotated phone 180°, moved adapter/battery toward keyboard USB-C side (right) |
| v4.1 | Nov 10 | Reinforcement and weight reduction | Reinforced roots, changed lid screws 4→6, 6 mm stopper protrusion, 2 mm floor |
| v5 | Nov 10 | Laptop-style hinge | Complex L-shaped arms and keyboard not fully covered → moved hinge axis to upper rear edge of lower plate; extended upper plate by 22 mm (to 102 mm) |
| v5.1 | Nov 10 | Phone centered | Phone sat too low → moved it up 11 mm |
| v6 | Nov 10 | Long barrel hinge | Multiple hinge parts → one long barrel (center = upper plate, ends = lower plate); left part of lower plate open for cable routing |
| v7 | Nov 10 | Print-in-place parts and stopper wings | Reduce extra hardware → printed washers and holders; full-length stopper wings, approx. 120° |
| v8 | Nov 11 | Phone/battery orientation | Rotating phone 180° left too little cable length between keyboard and adapter → restored phone orientation and rotated battery 180° |
| v9 | Nov 12 | First near-final design | M3 hardware unavailable → standardized on M2; three-part print plan (lid + washers / upper plate / lower plate); lower plate 198×110×37.5 |
| v9.1 | Nov 14 | Keyboard plug opening | Plug clearance too tight → widened USB-C opening by 3 mm to x 146–159 and enlarged cable opening |
| v10 | Nov 13 | Concept 1 | Expanded left side for a new battery (237.6 mm wide) → **too long; split into Concept 2** |
| v11 | Nov 14 | Lightweight X-lattice | Lower plate too heavy → X-lattice infill, partitions, and openings; approx. 339 g total |
| v12 | Nov 15 | Compact-size study | Reduced width, depth, and height → checked only in 3D preview, then proceeded with Concept 2 |
| v10.1 | Mid-November | First Concept 2 print | Lower plate printed first; hinge groove was 0.3 mm too narrow and interfered |
| v10.2 | Late November | Manufacturing files | Separate STLs prepared for JLC MJF (upper/lower plates and washers) and resin lid; lower plate later changed to PLA |
| v10.5 | Nov 24 | 140° opening | 120° did not provide a good viewing angle on the lap → extended stopper wings to 140°; moved phone 16 mm right; adopted rigid OTG adapter |
| v10.6 | Nov 25 | Hinge reinforcement | Set groove R7.5 and solid barrel, 2.0 mm wall; lid screws 8→6; added manufacturing source to filenames; ordered LIGHT upper plate instead of reinforced version |
| v10.7 | Nov 29 | Power-button actuator | Power-bank button stayed pressed in pocket → added actuator bar, lowered keyboard seat 1 mm, enlarged USB-A bay and USB-C tunnel, removed pinch rib |
| v10.8 | Nov 29 | Removed central post | USB-A plug could not pass the post in real hardware → removed post and added 24 mm rear-wall opening |
| v10.9 | Nov 29 | Battery centered | Battery sat left of keyboard center → moved it 7.5 mm right to keyboard center x = 96 |
| **v10.10** | **Nov 30** | **External charging opening** | Battery shift placed USB-C port 34 mm inward → widened left opening and connected it to a bottom opening instead of using an extension cable |

## Version notes

### v1–v3: How should it open?
The first concept used a 190×80 mm upper plate for a landscape iPhone 6s, with the battery and keyboard below. The longest-running challenge was the **hinge**: friction was needed to hold the display open. O-ring friction hinges and five-knuckle hinges were studied, and the heavy upper plate led to two hinges at the ends. The need to route two cables through the hinge area continued to affect the design.

### v4–v5.1: Moving the hinge to the rear
The end pivots felt too concentrated around the center, so the hinge axis was moved to the **upper rear edge** of the lower plate, like a laptop hinge. The upper plate was extended by 22 mm to cover the keyboard, and the phone was moved toward the center.

### v6–v8: One long barrel
The hinge became one long barrel, with the center attached to the upper plate and the ends to the lower plate. Space was left for cable routing. Washers and cable holders became printed parts, and full-length stopper wings were added. The phone was briefly rotated 180°, but that left insufficient cable length, so its original orientation was restored.

### v9–v9.1: First “complete” design
M3 hardware was unavailable, so all fasteners were standardized on M2. A three-part print plan was created. The lower plate at this stage measured 198×110×37.5 mm (the v10.6 lower plate is 198×101.4×41.1 mm).

### v10–v12: The fork in the design
A new power bank led to Concept 1, which expanded the left side and increased the width to about 237.6 mm. That was too wide, so Concept 2 was designed to stay within the keyboard width. v11 explored X-lattice weight reduction; v12 was only checked in a 3D preview.

### v10.1–v10.6: Refining Concept 2
The first v10.1 lower plate revealed a hinge groove that was 0.3 mm too narrow. The opening angle was increased from 105° to 120° and finally **140°**, because the display was difficult to see when using the device on the lap. The first red 2-in-1 adapter did not recognize the keyboard, so it was replaced with a **rigid PHIXERO OTG adapter**. Manufacturing was split between JLC MJF for the upper plate, JLC resin for the lid, and makerspace PLA for the lower plate.

### v10.7–v10.10: Fitting the real power bank
After the power bank arrived, four practical issues led to four revisions:
1. The power button stayed pressed inside the pocket → **actuator bar** (v10.7).
2. The USB-A cable head could not pass the central post → **post removed** (v10.8).
3. The battery was left of the keyboard center → **moved 7.5 mm right** (v10.9).
4. The shift moved the external charging port farther inward → **connected wall and bottom openings** (v10.10).

## Reference images

| v10.7 left-wall section | v10.9 battery shift plan |
|---|---|
| ![v10.7](../images/v10.7_left_wall_strip.png) | ![v10.9](../images/v10.9_battery_shift_plan.png) |

## Naming convention

- vX.Y: X identifies the major structure; Y identifies revisions within that structure.
- STL filenames follow: manufacturing_source_material_color__part_vX.Y.stl.

---

# 한국어 / Korean

# 버전 이력 (v1 → v10.10)

각 버전이 **무엇이었고, 무엇이 문제였고, 어떻게 고쳤는지**를 짧게 적었습니다. 가장 최신 v10.10만 [03_v10.10_design.md](03_v10.10_design.md) 에 자세히 있어요.

> 앞쪽(v1~v12) 이력은 작업 기록 노트를 바탕으로 정리한 것이라 날짜·숫자가 대략적일 수 있습니다. v10.1 이후는 파일과 대화 기록 기준이에요. 옛 버전의 STL은 이 저장소에 넣지 않았습니다.

## 두 갈래: 1번과 2번

배터리를 어떻게 넣느냐에 따라 두 안이 있었습니다.

- **1번**: 신형 배터리를 하판 왼쪽으로 빼는 긴 버전(폭 약 237.6 mm).
- **2번**: 키보드와 같은 폭(198 mm)에 납작한 보조배터리를 키보드 밑에 넣는 버전. 1번이 너무 길어서 2번이 더 낫다고 판단해 새로 설계했습니다.

**이 저장소는 2번 안**(v10.1 ~ v10.10)입니다.

## 전체 한눈표

| 버전 | 시기 | 한 줄 요약 | 문제 → 개선 |
|---|---|---|---|
| v1–v2 | 11월 초 | 초기 구상 | 190×80 위판 + 아래판, 판 사이 10 mm에 힌지. 골판지 목업. 힌지 마찰을 어떻게 낼지가 숙제 → O링 마찰 힌지·5마디 힌지 연구 |
| v3 | 11/8 | 힌지 2개(양끝) | 위판이 무거워 한 곳 힌지는 불안 → 양끝 두 개로, 마디 벽·뿌리 필렛·스토퍼 보강 |
| v3.x(단순화) | 11/8 | 덮개판 삭제 | 부품이 많고 복잡 → 하판에 지붕 일체화, 키보드 밑 격자 삭제(단순화 이전 상태는 보관) |
| v4 | 11/10 | 양끝 피벗 | 힌지 무게가 가운데 몰림 → 중앙 힌지 블록 제거, 폰 180° 회전하고 어댑터/배터리를 키보드 USB-C 쪽(오른쪽)으로 |
| v4.1 | 11/10 | 보강·경량화 | 뿌리 보강, 뚜껑 나사 4→6, 스토퍼 돌기 6 mm, 바닥 2 mm |
| v5 | 11/10 | 노트북식 힌지 | ㄱ자 팔이 복잡·키보드 못 덮음 → 힌지축을 하판 뒷면 윗모서리로 올림, 상판 22 mm 연장(102 mm) |
| v5.1 | 11/10 | 폰 중앙 | 폰이 아래쪽에 치우침 → +11 mm 위로 |
| v6 | 11/10 | 긴 원통 힌지 | 힌지가 부품 여러 개 → 길쭉한 원통 하나(가운데=상판, 양끝=하판), 케이블은 하판 쪽 일부를 비워 통과 |
| v7 | 11/10 | 출력물화·스토퍼 날개 | 추가 부품 줄이기 → 와셔·홀더 모두 출력, 통 전체 길이 스토퍼 날개(약 120°) |
| v8 | 11/11 | 폰·배터리 방향 정리 | 폰 180° 회전했더니 키보드 선~어댑터 길이가 모자람 → 폰을 원래 방향으로, 배터리 180° 회전 |
| v9 | 11/12 | 최종안 1호 | M3가 없음 → M2로 통일, 3판 출력안(뚜껑+와셔 / 상판 / 하판), 하판 198×110×37.5 |
| v9.1 | 11/14 | 키보드 플러그 창 | 플러그가 비좁음 → USB-C 창을 x 146~159로 3 mm 확대, 케이블 구멍 확대 |
| v10 | 11/13 | 1번 안 | 신형 배터리를 위해 왼쪽 확장(폭 237.6) → **너무 길어서 2번 안으로 분기** |
| v11 | 11/14 | 경량 X격자 | 하판이 무거움 → X격자 속채움, 칸막이·창, 총 약 339 g |
| v12(소형) | 11/15 | 소형 검토 | 가로·세로·높이 줄이기 → 3D 미리보기만 확인하고 2번 안으로 진행 |
| **2번 안** | | | |
| v10.1 | 11월 중순 | 2번 안 첫 출력 | 하판을 먼저 출력. 힌지 홈이 0.3 mm 좁아 간섭 |
| v10.2 | 11월 하순 | 업체 출력용 파일 | JLC MJF(상·하판·와셔)와 레진 뚜껑용 STL을 따로 뽑음(나중에 하판은 PLA로 변경) |
| v10.5 | 11/24 | 열림 140° | 120°는 무릎에서 화면이 안 보임 → 스토퍼 날개 연장, 140°. 폰을 오른쪽으로 +16 mm 이동, 경질 OTG 어댑터 1안 반영 |
| v10.6 | 11/25 | 힌지 보강 | 홈 R7.5, 통짜 통(배럴), 벽 2.0, 뚜껑 나사 8→6, 파일명에 출력처 표기. 상판은 보강형 대신 LIGHT로 주문 |
| v10.7 | 11/29 | 전원버튼 막대 | 보조배터리 버튼이 포켓에서 계속 눌림 → 막대 추가, 안착 −1 mm, USB-A 칸·USB-C 터널 확대, 핀치 리브 삭제 |
| v10.8 | 11/29 | 기둥 삭제 | USB-A 헤드가 기둥을 못 지남(실물) → 기둥 삭제, 뒷벽 구멍 24 mm |
| v10.9 | 11/29 | 배터리 중심 맞춤 | 배터리가 왼쪽으로 치우침 → 7.5 mm 오른쪽 이동(키보드 중심 x = 96) |
| **v10.10** | **11/30** | **외부 충전 구멍** | 이동하며 C 포트가 34 mm 안쪽으로 → 왼쪽 구멍 확대 + 바닥 구멍을 이어 뚫음(연장 케이블 안 씀) |

## 버전별 메모

### v1 – v3 : 어떻게 열릴 것인가
처음엔 190×80 mm 위판에 아이폰 6s를 가로로 넣고, 아래판에 배터리와 키보드를 넣는 두 판짜리였어요. 가장 오래 붙들고 있던 문제는 **힌지**: 3D프린트 힌지에서 마찰로 화면을 세우려고 고무 O링 마찰 힌지와 5마디 힌지를 살펴봤고, 위판이 무거워 양끝 두 힌지로 나눴습니다. 케이블 두 가닥이 힌지 구간을 지나야 하는 조건이 설계를 계속 흔들었습니다.

### v4 – v5.1 : 힌지를 뒤로 올리다
양끝 피벗이 가운데에 무게가 몰리는 느낌이라 힌지축을 하판 **뒷면 윗모서리**(노트북식)로 올려 위판을 직접 연결했습니다. 위판이 키보드를 다 덮도록 22 mm 늘렸고 폰은 위판 가운데로 옮겼어요.

### v6 – v8 : 한 개의 긴 원통
힌지를 긴 원통 하나로 만들고(가운데 통은 위판, 양끝은 하판) 케이블이 지나갈 틈을 비웠습니다. 와셔·케이블 홀더 같은 부품을 전부 출력물로 바꾸고 통 전체 길이의 스토퍼 날개를 넣었어요. 폰을 180° 돌렸다가 케이블이 모자라 되돌린 것도 이 구간입니다.

### v9 – v9.1 : 처음 "완성"
M3가 없어서 힌지까지 M2로 통일하고 3판 출력안을 만들었습니다. 이때의 하판은 198×110×37.5 mm(v10.6 하판은 198×101.4×41.1).

### v10 – v12 : 갈림길
신형 배터리가 오면서 왼쪽으로 칸을 늘린 긴 버전(1번)이 나왔지만 폭이 약 237.6 mm가 돼서, 키보드 폭 그대로 쓰는 2번 안을 새로 설계했어요. v11에서는 X격자 경량화, v12에서는 소형 가능성을 3D 미리보기로만 확인했습니다.

### v10.1 – v10.6 : 2번 안 완성도 올리기
하판 v10.1을 먼저 출력해 보니 힌지 홈이 0.3 mm 좁았어요. 열림각을 105° → 120° → **140°**로 늘렸고(무릎에 놓고 쓰면 화면이 안 보임), 어댑터는 처음 쓰려던 빨간 2in1 젠더가 키보드를 인식하지 못해서 **경질 OTG 어댑터(PHIXERO)**로 바꿨습니다. 출력은 상판=JLC MJF, 뚜껑=JLC 레진, 하판=메이커스페이스 PLA로 나눴어요(PLA 표면이 까끌해서 보이는 부분만 업체 출력).

### v10.7 – v10.10 : 실물 보조배터리에 맞추기
보조배터리가 도착한 뒤 문제가 드러나 4번에 걸쳐 고쳤습니다.
1. 포켓에 끼우면 전원 버튼이 눌림 → **막대**(v10.7)
2. USB-A 케이블 헤드가 기둥을 못 지남 → **기둥 삭제**(v10.8)
3. 배터리가 키보드 중심에서 왼쪽으로 치우침 → **7.5 mm 이동**(v10.9)
4. 이동 때문에 외부 충전 포트가 멀어짐 → **바닥 구멍 이어 뚫기**(v10.10)

## 참고 이미지

| v10.7 왼쪽 벽 단면 | v10.9 배터리 이동(평면) |
|---|---|
| ![v10.7](../images/v10.7_left_wall_strip.png) | ![v10.9](../images/v10.9_battery_shift_plan.png) |

## 이름 규칙

- `vX.Y` : X = 큰 구조, Y = 같은 구조 안의 수정.
- STL 파일 이름: `출력처_재료_색__부품_vX.Y.stl`.
