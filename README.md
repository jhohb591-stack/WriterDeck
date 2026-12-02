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

아직 정하지 않았습니다. 저장소를 만들 때 직접 고르세요(예: 개인 취미 공유라면 CC BY-NC-SA 4.0 또는 MIT).

## 만든 사람

(여기에 이름/닉네임을 적으세요.) 설계는 Claude와 대화하며 파이썬으로 STL을 생성하는 방식으로 진행했습니다.
