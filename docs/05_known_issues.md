# Known Risks and Unverified Items

The design has passed **CAD/model checks only**. The upper plate, lid, and adapter had not yet arrived when this document was written. The following items must be checked during physical assembly. Once verified, change the checkbox to complete and record the measured result.

## Items requiring fit or function checks

| Status | Item | Why it may be a problem |
|---|---|---|
| ⬜ | Does the battery fit in the pocket? | Pocket is 124.2 × 66.6 mm; battery is approx. 123 × 66 mm. Clearance is about 0.3 mm per side, so print shrinkage may cause interference |
| ⬜ | Do the 0.4 mm-thick, 1.2 mm-wide actuator tabs survive printing? | Tabs may break or fail to form. Three bars are included, so at least one may be usable |
| ⬜ | Actual position of the power bank's USB-C port | Estimated from photos (±3 mm). If it does not align with the external charging opening, enlarge the opening |
| ⬜ | Can external charging be connected by touch? | The port is about 34 mm inward from the wall, so it may be difficult to locate |
| ⬜ | Do the keycaps clear the inside of the upper plate when closed? | Exact total keyboard height is not known |
| ⬜ | Do the adapter ports and plugs fit inside the upper plate? | Adapter dimensions come from the product listing (35.1 × 18.3 × 8.7 mm); port positions have not been measured |
| ⬜ | Is the provisional Ø3.2 mm insert-hole diameter correct? | Heat-set insert dimensions vary |
| ⬜ | Are the lid, hinge, and keyboard screw lengths correct? | Lengths are estimates |
| ⬜ | Does hinge friction hold the display? | There is no latch; holding force depends on bolt tension and washers |
| ⬜ | Does the stopper withstand the 140° opening position? | The load from the upper plate is concentrated on the stopper wings |
| ⬜ | Are supports needed for the lower-plate print? | Support requirements around hinge ears and other upper surfaces have not been confirmed |

## Potential issues during use

- **Power bank auto-shutdown:** Some power banks turn off after a period at low current. Keyboard-only operation may draw too little current. Test this.
- **Pass-through charging:** It is not known whether this power bank can charge itself while powering the device.
- **Actuator bar accidentally pressed in a bag:** The tip is 2 mm inside the outer wall and has a fingertip recess, but behavior under movement and pressure in a bag has not been tested.
- **No latch or magnets:** The device may open by itself when carried. A magnet or latch could be considered for v10.11 if needed.
- **Cables secured with tape:** Check whether cables are pulled or pinched during repeated opening and closing.
- **Rough PLA surface:** Layer lines are visible on the lower plate; this was an intentional material/process choice.
- **MJF upper-plate color:** Natural Gray is expected to be matte; actual texture and appearance must be checked after delivery.

## Possible v10.11 changes

After assembly, consider these in order if needed:
1. Battery-pocket clearance (±0.2 mm adjustment).
2. Actuator-tab thickness or actuator position.
3. External charging opening size/position.
4. Add a latch or magnet mounting point.

## Firmware

- The LED code (firmware/leds.c) has **not been built or tested on the keyboard**. See [firmware/README.md](../firmware/README.md).

---

# 한국어 / Korean

# 알려진 위험과 미검증 항목

이 설계는 **모델 검사까지만 통과**했고, 상판·뚜껑·어댑터가 도착하기 전입니다. 아래는 조립하면서 하나씩 확인해야 할 것들이에요. 확인되면 ✅로 바꾸고 결과(치수)를 적어 주세요.

## 맞는지 확인이 필요한 것

| 상태 | 항목 | 왜 문제될 수 있나 |
|---|---|---|
| ⬜ | 배터리가 포켓에 들어가는가 | 포켓 124.2 × 66.6, 실제 약 123 × 66. 여유가 변마다 0.3 mm 정도라 출력이 조금만 작아도 꽉 낌 |
| ⬜ | 막대 목(0.4 mm 두께, 1.2 mm 폭)이 출력에서 살아남는가 | 너무 얇으면 출력 중 끊기거나 안 붙음. 막대 3개가 있으니 하나는 건질 가능성이 높음 |
| ⬜ | 보조배터리 USB-C 포트 위치 | 사진으로 추정(±3 mm). 외부 충전 구멍이 안 맞으면 구멍을 더 넓힘 |
| ⬜ | 외부 충전이 눈 없이 되는가 | 포트가 벽에서 약 34 mm 안쪽. 더듬어 꽂아야 함 |
| ⬜ | 키캡이 닫았을 때 상판 안쪽 면에 닿지 않는가 | 키보드 총 높이를 정확히 모름 |
| ⬜ | 어댑터 포트와 플러그가 상판 안에 들어가는가 | 어댑터 치수는 판매 페이지 기준(35.1 × 18.3 × 8.7), 포트 위치는 미실측 |
| ⬜ | 인서트 구멍 지름(Ø3.2 임시값) | 인서트 규격이 제각각 |
| ⬜ | 나사 길이(뚜껑·힌지·키보드) | 길이는 추정치 |
| ⬜ | 힌지 마찰이 화면을 잡아 주는가 | 래치가 없고, 마찰은 볼트 조임/와셔에 달림 |
| ⬜ | 힌지 열림 140°에서 스토퍼가 버티는가 | 상판 하중이 날개에 몰림 |
| ⬜ | 하판 출력 서포트 | 힌지 귀 등 윗부분 필요 여부 미확인 |

## 사용 중 문제가 될 수 있는 것

- **보조배터리 자동 꺼짐**: 키보드(저전류)만 연결하면 일정 시간 뒤 꺼지는 제품이 있습니다. 확인 필요.
- **충전하면서 사용(패스스루)**: 이 보조배터리가 충전하면서 동시에 내보낼 수 있는지 모릅니다.
- **버튼 막대가 눌린 채로 보관되는 문제**: 막대 끝은 외벽보다 2 mm 안쪽이고 손끝 홈이 있지만, 가방에 넣어 흔들리는 환경에서의 거동은 확인 전입니다.
- **래치·자석이 없음**: 닫았을 때 저절로 열릴 수 있습니다. 필요하면 v10.11 후보(자석 또는 걸쇠).
- **케이블은 테이프 고정**: 열고 닫을 때 선이 당겨지는지 봐야 합니다.
- **PLA 표면이 거침**: 하판은 적층 결이 보입니다(알고 선택함).
- **MJF 상판 색**: 네추럴 그레이 무광, 실제 질감은 도착 후 확인.

## 다음 후보 (v10.11)

조립해 본 뒤에 필요하면 아래 순서로 손봅니다.
1. 배터리 포켓 여유(±0.2 mm)
2. 막대 목 두께 또는 막대 위치
3. 외부 충전 구멍 크기/위치
4. 걸쇠 또는 자석 자리

## 펌웨어 쪽

- LED 코드(`firmware/leds.c`)는 **빌드해서 키보드에 넣어 보지 못했습니다.** [firmware/README.md](../firmware/README.md) 를 참고하세요.
