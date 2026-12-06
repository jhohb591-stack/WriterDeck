# WriterDeck — A 3D-Printed Clamshell Writing Device for iPhone 6s

![Assembly preview](images/assembly_preview.png)

> This is a visual preview rendered from the STL geometry (v10.6 exterior; the v10.10 lower plate has the same overall appearance). Actual surface finish and color have not yet been verified on the printed parts.

WriterDeck is a compact, dedicated writing device that opens like a small laptop. The upper plate holds an iPhone 6s in landscape orientation under a windowed lid. The lower plate houses a slim power bank and a wired P40a ortholinear keyboard running Vial/QMK. The phone provides the display and power connection through an OTG adapter; all typing is done on the keyboard.

- Closed dimensions: **198 × 101.4 × 41.1 mm**; opening angle: **0–140°**
- Estimated weight: **approx. 235 g** (lower plate ≈160 g, LIGHT upper plate ≈52 g, lid ≈23 g; estimated from model volume, not yet measured)
- The hinge, stops, and cable routing are integrated into the 3D-printed parts. Additional hardware is limited to M2 inserts and screws.
- No latch or magnets. Cables are secured with tape.

> **Status: design complete, physical assembly pending.** The JLC upper plate and lid, power bank, and adapter had not arrived when this documentation was written. The design has not yet been validated through a complete physical assembly. See [docs/05_known_issues.md](docs/05_known_issues.md) for items that still need verification. This repository will be updated after the first assembly and fit checks.

## Parts

| Part | Manufacturing process / material | File |
|---|---|---|
| Lower plate (v10.10) | Local makerspace, Cubicon Single Plus, black PLA | [STL](stl/Makerspace_Cubicon_PLA_Black__lower_plate_v10.10.stl) |
| Upper plate (LIGHT) | JLC3DP, MJF PA11 nylon, Natural Gray, unfinished | [STL](stl/JLC_MJF_PA11_NaturalGray__upper_plate_LIGHT_v10.6.stl) |
| Lid | JLC3DP, JLC Black resin | [STL](stl/JLC_Resin_JLCBlack__lid_v10.6.stl) |
| Hinge washers ×2 | Printed on the same PLA plate as the lower plate | [STL](stl/Makerspace_Cubicon_PLA_Black__hinge_washers_x2_v10.6.stl) |
| Reference: reinforced upper plate | Heavier and more expensive than LIGHT; not used | [STL](stl/JLC_MJF_PA11_NaturalGray__upper_plate_v10.6.stl) |

The STL filename prefixes identify the manufacturing source and material. The upper plate, lid, and washers have not changed since v10.6; only the lower plate has advanced to v10.10.

## Required components (summary)

| Component | Qty. | Notes |
|---|---:|---|
| iPhone 6s | 1 | Landscape orientation, Home button on the left |
| P40a keyboard (4×10 ortholinear) | 1 | Wired USB-C, Vial/QMK |
| TNTOR power bank, 66 × 123 × 9.9 mm | 1 | Charging starts only after pressing its power button |
| PHIXERO Lightning-to-dual-USB-C adapter (35.1 × 18.3 × 8.7 mm) | 1 | Rigid adapter, plugs directly into the phone |
| Right-angle USB-C cable | 1 | Right-angle plugs at both ends; 30 cm recommended |
| USB-A-to-USB-C power cable | 1 | Straight USB-C plug at the adapter end |
| M2 heat-set inserts | 12 | Upper-plate side |
| M2 button-head screws | 12 | 6 for lid, 2 for hinge, 4 for keyboard |

See [docs/02_bom_and_ordering.md](docs/02_bom_and_ordering.md) for the complete bill of materials, dimensions, and ordering details.

## Documentation

| Document | Contents |
|---|---|
| [docs/01_assembly.md](docs/01_assembly.md) | Assembly sequence, cable routing, and usage notes |
| [docs/02_bom_and_ordering.md](docs/02_bom_and_ordering.md) | Bill of materials, JLC3DP order settings, and print settings |
| [docs/03_v10.10_design.md](docs/03_v10.10_design.md) | Detailed design and dimensions of the latest lower plate (v10.10) |
| [docs/04_version_history.md](docs/04_version_history.md) | From v1 to v10.10: what changed, what failed, and how it was addressed |
| [docs/05_known_issues.md](docs/05_known_issues.md) | Unverified items and known risks |
| [firmware/](firmware/) | QMK code to keep the P40a keyboard LEDs off except during layer changes |

## Version overview

| Version | Summary |
|---|---|
| v1–v2 | Initial concept, cardboard mock-up, and hinge research |
| v3–v3.x | Two hinges at the ends; integrated roof after removing the separate cover plate |
| v4–v4.1 | End pivots, reinforcement, and weight reduction |
| v5–v5.1 | Laptop-style rear hinge; phone moved toward the center |
| v6–v8 | Long barrel hinge, stopper wings, and revised phone/battery orientation |
| v9–v9.1 | Standardized on M2 hardware; finalized a three-plate print plan |
| v10–v12 | Battery-compartment expansion (Concept 1), lightweight lattice, and compact-size study; later split into Concept 2 |
| v10.1–v10.6 | Concept 2: 140° opening, rigid adapter, and three manufacturing sources |
| **v10.7–v10.10** | **Power-button actuator, external charging access, and battery centering (latest)** |

For details, see [docs/04_version_history.md](docs/04_version_history.md).

## Photos and model views

| | |
|---|---|
| ![Lower plate, top view](images/lower_plate_top.png) | ![Cable cavity](images/lower_plate_cable_cavity.png) |
| Lower plate v10.10 (three power-button actuator bars are attached to the front edge for printing) | Cable cavity and bottom opening |
| ![Left side](images/lower_plate_left_side.png) | ![Underside](images/lower_plate_underside.png) |
| Charging access in the left wall | Bottom opening, viewed from below |

## 3D Viewer

Explore the WriterDeck enclosure in an interactive browser-based viewer: [Open the hosted 3D viewer](https://jhohb591-stack.github.io/WriterDeck/viewer/) (after GitHub Pages is enabled; see [viewer setup](viewer/README.md)).

The viewer includes an opening-angle slider, exploded view, camera presets, and component visibility controls. It uses the lower plate v10.10 and upper plate/lid v10.6 geometry. The phone, keyboard, and power bank are simplified reference shapes.

## 라이브 3D 뷰어

브라우저에서 WriterDeck 외형을 직접 돌려 보고 열림 각도와 분해 상태를 확인할 수 있습니다. [WriterDeck 3D 뷰어 열기](https://jhohb591-stack.github.io/WriterDeck/viewer/) (GitHub Pages 설정 후 이용 가능하며, 설정 방법은 [viewer/README.md](viewer/README.md)를 참고하세요.)

열림 각도 조절, 분해 보기, 시점 변경, 부품별 표시/숨기기를 지원합니다. 하판 v10.10과 상판·뚜껑 v10.6 형상을 사용하며, 폰·키보드·보조배터리는 위치 확인용 단순 모형입니다.

## License

The CAD/STL files, documentation, and project images in this repository are licensed under **Creative Commons Attribution-NonCommercial 4.0 International (CC BY-NC 4.0)**. You may use, modify, and share them for noncommercial purposes with attribution. Commercial use is not permitted.

The firmware source code in `firmware/` is licensed under **GNU General Public License v2.0 or later (GPL-2.0-or-later)**, consistent with the QMK firmware licensing model. See [firmware/LICENSE](firmware/LICENSE).

These licenses do not grant rights to third-party components, trademarks, or hardware.

## Project Journal

Follow the making of WriterDeck on the Naver blog: [Fiddler's Green | 우주달빛만득](https://m.blog.naver.com/mandeukspace).

## Author

**jhohb591**. The design was developed through conversations with Claude, using Python scripts to generate the STL files.

---

# 한국어 / Korean

# writerDeck — 아이폰 6s로 쓰는 3D프린트 클램셸 글쓰기 기기

![완성 예상도](images/assembly_preview.png)

> 위 이미지는 STL 형상을 렌더링한 **예상도**입니다(v10.6 기준 외형, v10.10 하판과 겉모습 동일). 실제 질감·색은 출력 후 확인이 필요해요.

노트북처럼 열리는 작은 글쓰기 전용 기기입니다. **위판**에는 아이폰 6s(가로)를 창 달린 뚜껑으로 고정하고, **아래판**에는 납작한 보조배터리와 P40a 오쏘리니어 키보드(유선, Vial/QMK)를 넣습니다. 폰은 화면 + 전원(키보드 연결용 OTG 어댑터)만 하고, 글은 키보드로 씁니다.

- 닫았을 때 **198 × 101.4 × 41.1 mm**, 열림 각도 **0 ~ 140°**
- 무게 약 **235 g** (하판 ≈160 g, 상판 LIGHT ≈52 g, 뚜껑 ≈23 g — 모델 부피 기준 추정, 실측 전)
- 힌지·스토퍼·케이블 통로 모두 3D프린트 일체형, 추가 부품은 M2 인서트·나사뿐
- 래치·자석 없음, 케이블은 테이프로 고정

> ⚠️ **상태: 설계 완료, 조립 전.** 상판·뚜껑(JLC)과 보조배터리·어댑터가 도착하기 전이라 **실물 조립 검증을 아직 못 했습니다.** 확인이 필요한 항목은 [docs/05_known_issues.md](docs/05_known_issues.md) 에 정리했어요. 조립해 보고 맞지 않으면 이 저장소를 고쳐 나갑니다.

## 구성

| 파트 | 출력처 · 재료 | 파일 |
|---|---|---|
| 하판 (v10.10) | 동네 메이커스페이스 Cubicon Single Plus, PLA 검정 | [`stl/Makerspace_Cubicon_PLA_Black__lower_plate_v10.10.stl`](stl/Makerspace_Cubicon_PLA_Black__lower_plate_v10.10.stl) |
| 상판 (LIGHT) | JLC3DP, MJF PA11(Nylon) 네추럴 그레이, 마감 없음 | [`stl/JLC_MJF_PA11_NaturalGray__upper_plate_LIGHT_v10.6.stl`](stl/JLC_MJF_PA11_NaturalGray__upper_plate_LIGHT_v10.6.stl) |
| 뚜껑 | JLC3DP, JLC Black 레진 | [`stl/JLC_Resin_JLCBlack__lid_v10.6.stl`](stl/JLC_Resin_JLCBlack__lid_v10.6.stl) |
| 힌지 와셔 ×2 | 하판과 같은 PLA 판에 | [`stl/Makerspace_Cubicon_PLA_Black__hinge_washers_x2_v10.6.stl`](stl/Makerspace_Cubicon_PLA_Black__hinge_washers_x2_v10.6.stl) |
| (참고) 상판 보강형 | LIGHT보다 무겁고 비쌈 — 안 씀 | [`stl/JLC_MJF_PA11_NaturalGray__upper_plate_v10.6.stl`](stl/JLC_MJF_PA11_NaturalGray__upper_plate_v10.6.stl) |

파일 이름 앞부분이 **출력처와 재료**입니다. 상판·뚜껑·와셔는 v10.6 이후 바뀌지 않았고, 하판만 v10.10까지 올라갔어요.

## 필요한 부품 (요약)

| 부품 | 수량 | 비고 |
|---|---|---|
| iPhone 6s | 1 | 가로, 홈버튼이 왼쪽 |
| P40a 키보드 (4×10 오쏘리니어) | 1 | 유선 USB-C, Vial/QMK |
| TNTOR 보조배터리 66 × 123 × 9.9 mm | 1 | 전원 버튼을 눌러야 충전 시작 |
| PHIXERO 라이트닝 → USB-C 2구 어댑터 (35.1 × 18.3 × 8.7 mm) | 1 | 경질형, 폰에 직접 꽂음 |
| ㄱ자 USB-C 케이블 (양끝 같은 직각 플러그, 30 cm 권장) | 1 | 키보드 ↔ 어댑터 |
| USB-A → USB-C 전원 케이블 (끝 일자) | 1 | 보조배터리 ↔ 어댑터 옆 포트 |
| M2 열삽입 인서트 | 12 | 상판 쪽 |
| M2 버튼헤드 나사 | 12 | 뚜껑 6 · 힌지 2 · 키보드 4 |

전체 목록·치수·주문 방법은 [docs/02_bom_and_ordering.md](docs/02_bom_and_ordering.md).

## 문서

| 문서 | 내용 |
|---|---|
| [docs/01_assembly.md](docs/01_assembly.md) | 조립 순서, 케이블 연결, 사용 팁 |
| [docs/02_bom_and_ordering.md](docs/02_bom_and_ordering.md) | 부품 목록, JLC3DP 주문 설정, 출력 설정 |
| [docs/03_v10.10_design.md](docs/03_v10.10_design.md) | 최신 하판(v10.10)의 상세 설계와 치수 |
| [docs/04_version_history.md](docs/04_version_history.md) | v1 → v10.10, 버전마다 무엇이 문제였고 어떻게 고쳤는지 |
| [docs/05_known_issues.md](docs/05_known_issues.md) | 아직 검증 못 한 것, 알려진 위험 |
| [firmware/](firmware/) | P40a 키보드 LED를 평소엔 끄고 레이어 전환 때만 켜는 QMK 코드 |

## 버전 요약

| 버전 | 한 줄 요약 |
|---|---|
| v1 – v2 | 초기 구상·골판지 목업, 힌지 연구 |
| v3 – v3.x | 힌지 2개(양끝), 덮개판 없애고 지붕 일체화 |
| v4 – v4.1 | 양끝 피벗, 보강·경량화 |
| v5 – v5.1 | 노트북식 힌지(뒷면 윗모서리), 폰 중앙으로 |
| v6 – v8 | 긴 원통 힌지, 스토퍼 날개, 폰/배터리 방향 정리 |
| v9 – v9.1 | M2 통일, 3판 출력안 확정 |
| v10 – v12 | 배터리 칸 확장(1번) / 경량 격자 / 소형 검토 → 2번 안으로 분기 |
| v10.1 – v10.6 | 2번 안: 140° 열림, 경질 어댑터, 출력처 3곳으로 분리 |
| **v10.7 – v10.10** | **전원버튼 막대, 외부 충전 구멍, 배터리 중심 맞춤 (최신)** |

자세한 내용은 [docs/04_version_history.md](docs/04_version_history.md).

## 이미지

| | |
|---|---|
| ![하판 위에서](images/lower_plate_top.png) | ![케이블 칸](images/lower_plate_cable_cavity.png) |
| 하판 v10.10 (앞쪽 바깥에 전원버튼 막대 3개가 붙어 출력됨) | 케이블 칸과 바닥 구멍 |
| ![왼쪽 옆면](images/lower_plate_left_side.png) | ![아래에서](images/lower_plate_underside.png) |
| 왼쪽 벽 충전 구멍 | 아래쪽에서 본 바닥 구멍 |

## 라이선스

이 저장소의 CAD/STL 파일, 문서, 프로젝트 이미지는 **Creative Commons 저작자표시-비영리 4.0 국제 라이선스(CC BY-NC 4.0)**로 공개합니다. 출처를 표시하면 비영리 목적의 사용·수정·공유가 가능합니다. 상업적 이용은 허용하지 않습니다.

`firmware/` 안의 펌웨어 소스 코드는 QMK 펌웨어 라이선스 모델에 맞춰 **GNU 일반 공중 사용 허가서 버전 2 또는 이후 버전(GPL-2.0-or-later)**으로 공개합니다. [firmware/LICENSE](firmware/LICENSE)를 확인하세요.

제3자 구성요소, 상표 및 하드웨어에 대한 권리는 이 라이선스에 포함되지 않습니다.

## 제작 기록

WriterDeck 제작 과정은 네이버 블로그 [Fiddler's Green | 우주달빛만득](https://m.blog.naver.com/mandeukspace)에서도 볼 수 있습니다.

## 만든 사람

**우주달빛만득 (jhohb591)**. 설계는 Claude와 대화하며 파이썬으로 STL을 생성하는 방식으로 진행했습니다.
