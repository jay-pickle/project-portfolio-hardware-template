<!--
  이 파일이 포트폴리오 본문입니다. 저장소 첫 화면에 그대로 보입니다.
  - 이런 주석(화살표 괄호 안의 글)은 화면에 보이지 않습니다. 다 쓴 뒤 지워도 되고 그대로 두어도 됩니다.
  - 대괄호 [ ] 로 표시한 곳을 내 프로젝트 내용으로 바꿉니다.
  - 회색 그림은 자리 표시입니다. 같은 이름의 내 사진으로 덮어씁니다.
  - 처음 시작할 때는 TEMPLATE_GUIDE_KO.md 를 먼저 읽습니다. (English: TEMPLATE_GUIDE_EN.md)
-->

# [Project Name]

> [One-line description: what it does and who it is for.]

<!-- 완성품이 가장 잘 보이는 사진 한 장. 파일 이름이나 형식(jpg, gif)이 다르면 경로도 함께 고칩니다. -->
![Finished build](docs/images/demo.png)

| Item | Detail |
|---|---|
| **Demo video** | [link to a video of it working] |
| **Period** | [e.g. Sep 2026 – Dec 2026 (12 weeks)] |
| **Board** | [e.g. Arduino Nano] |
| **Built with** | [e.g. C++ (Arduino), PlatformIO, HC-SR04, SG90 servo, 3D-printed case] |
| **Made by** | [your name or GitHub ID] |

## Why

<!-- 어떤 문제를 보고 이 프로젝트를 시작했는지, 누가 쓰면 좋은지 3~5문장으로 씁니다. -->

[What problem did you notice? Who has this problem? Why did you want to solve it?]

## What It Does

<!-- 핵심 기능 2~4개. 기능마다 동작하는 모습의 사진이나 짧은 GIF 를 붙입니다. -->

- **[Feature 1]** — [what happens, and when]
- **[Feature 2]** — [what happens, and when]

| [Feature 1] | [Feature 2] |
|---|---|
| ![Feature 1](docs/images/feature-1.png) | ![Feature 2](docs/images/feature-2.png) |

## How It Works

<!-- 입력(센서, 버튼) → 보드 → 출력(모터, LED, 화면) 과 전원을 그림 한 장으로 보여 줍니다. -->

![System diagram](docs/images/system.png)

<!-- 전원을 켠 뒤 어떤 순서로 움직이는지 3~6단계로 씁니다. -->

1. [e.g. The ultrasonic sensor measures the distance every 100 ms.]
2. [e.g. If something is closer than 30 cm, the board turns on the buzzer.]
3. [Next step]

## Hardware

### Parts

<!-- 주요 부품만 적습니다. 전체 목록은 hardware/BOM.md 에 씁니다. -->

| Part | Role | Why I chose it |
|---|---|---|
| [e.g. Arduino Nano] | [e.g. Main controller] | [e.g. Small enough to fit in the case] |
| [e.g. HC-SR04] | [e.g. Measures distance] | |
| | | |

Full parts list: [hardware/BOM.md](hardware/BOM.md)

### Circuit

![Circuit diagram](hardware/circuit.png)

Pin connections and power: [hardware/wiring.md](hardware/wiring.md)

### Enclosure

<!-- 케이스, 받침, 브래킷처럼 직접 만든 외형. 3D 출력, 레이저 커팅, 손으로 만든 것 모두 적습니다. 없으면 이 부분을 지웁니다. -->

[How the body was designed and made. What you had to consider: size, mounting holes, cable paths.]

3D model files: [cad/](cad/)

## Firmware

<!-- 코드가 어떻게 나뉘어 있고, 핵심 동작이 무엇인지 설명합니다. 코드 전체를 붙이지 않습니다. -->

| File | What it does |
|---|---|
| [`src/main.cpp`](src/main.cpp) | [e.g. Setup and the main loop] |
| [`include/pins.h`](include/pins.h) | Pin numbers in one place |

- **Main logic** — [e.g. A state machine with three states: idle, warning, alarm.]
- **Libraries** — [e.g. Servo, NewPing]

## Build Log

<!-- 실물이 만들어져 가는 과정을 사진으로 보여 줍니다. 주차별 자세한 기록은 docs/devlog.md 에 씁니다. -->

| 1. Prototype | 2. Wiring | 3. Assembly |
|---|---|---|
| ![Prototype](docs/images/build-1.png) | ![Wiring](docs/images/build-2.png) | ![Assembly](docs/images/build-3.png) |
| [e.g. Tested each part on a breadboard] | [e.g. Soldered onto a perfboard] | [e.g. Mounted everything in the case] |

Full weekly log: [docs/devlog.md](docs/devlog.md)

## Test Results

<!-- 목표를 숫자로 적고, 실제로 잰 값을 적습니다. 자세한 측정 기록은 docs/test-log.md 에 씁니다. -->

| What I tested | Goal | Result | Pass |
|---|---|---|---|
| [e.g. Detection distance] | [e.g. 30 cm or less] | [e.g. 28 cm (average of 10 tries)] | [Yes / No] |
| [e.g. Battery life] | [e.g. 2 hours] | | |

Full test records: [docs/test-log.md](docs/test-log.md)

## Challenges

<!--
  가장 기억에 남는 문제 2~3개를 각각 2~3문장으로 요약합니다.
  문제 → 원인을 찾은 방법 → 해결 순서로 씁니다. 자세한 기록은 docs/troubleshooting.md 에 씁니다.
-->

### 1. [Short title of the problem]

[What went wrong, how you found the cause, and how you fixed it.]

### 2. [Short title of the problem]

[What went wrong, how you found the cause, and how you fixed it.]

Full troubleshooting notes: [docs/troubleshooting.md](docs/troubleshooting.md)

## Retrospective

**Keep**

- [what went well and you would do again]
- [another thing worth keeping]

**Regret**

- [what is still missing or you would do differently]

**Try**

- [what you want to add or improve next]

## What I Learned

<!-- 기술뿐 아니라 문제를 푸는 방법, 계획하는 방법에서 배운 것도 씁니다. -->

[Skills and lessons you took away from this project.]

## Build It Yourself

<!-- 다른 사람이 이 프로젝트를 똑같이 만들어 보는 방법. -->

1. Get the parts in [hardware/BOM.md](hardware/BOM.md).
2. Connect them as shown in [hardware/wiring.md](hardware/wiring.md).
3. Open this folder in VS Code with the PlatformIO extension, then build and upload.
4. [Anything else: calibration, first-time setup, how to power it]
