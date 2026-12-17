# How to Use This Template

[한국어](TEMPLATE_GUIDE_KO.md) · English

A starting point for keeping the code, circuit, 3D models and portfolio of a hardware project with a board such as Arduino in one GitHub repository. When your portfolio is finished, delete these guide files (Korean and English).

## Files

| File · folder | What it is for |
|---|---|
| `README.md` | The portfolio itself. It shows on the front page of your repository. |
| `platformio.ini` | Board settings |
| `src/main.cpp` | Firmware code |
| `include/pins.h` | All pin numbers in one place |
| `hardware/BOM.md` | Parts list |
| `hardware/wiring.md` | Circuit diagram, pin connection table, power |
| `cad/` | 3D print files (STL) and drawings |
| `docs/devlog.md` | Weekly work log |
| `docs/troubleshooting.md` | Problems and how you solved them |
| `docs/test-log.md` | Tests against goals you set |
| `docs/measurements/` | Records of the days you measured. One file per day, created the first day you measure. |
| `docs/images/` | Photos of the finished build and the build process, diagrams |

If your project also has a web page or an app, create an `app/` folder and put that code in it.

## 1. Create your repository

- [ ] Sign in to GitHub and, on this template repository, press **Use this template → Create a new repository**.
- [ ] Choose your own account as the **Owner**.
- [ ] Name the repository with lowercase English letters and `-`. e.g. `smart-plant-pot`, `line-tracer-car`
- [ ] Choose who can see it. You can keep it **Private** while you work and change it to **Public** when you show it as a portfolio.
- [ ] Download the repository to your computer (clone) and open it in VS Code.
- [ ] In `platformio.ini`, keep only the settings for your board.
- [ ] Connect the board, upload, and check that the built-in LED blinks.

If you already have a PlatformIO project folder, move its `src/`, `include/`, `lib/` and `platformio.ini` into this repository folder, replacing the ones here.

## 2. While you work on the project

- [ ] On each day you work, add an entry to `docs/devlog.md` and take photos of how the build looks that day. Once it is finished, you cannot photograph the steps in between again.
- [ ] On days you measure, create a file named after that week, such as `docs/measurements/week-02.md`, put the measurement table in it, and link to it from that week in `docs/devlog.md`. In the portfolio editor, pasting into "+ Measurement log" under "Dev log" does this for you.
- [ ] When something goes wrong, write the symptom and what you checked in `docs/troubleshooting.md` that day.
- [ ] When you choose or change pins, update `include/pins.h` and `hardware/wiring.md` together.
- [ ] When you add or change parts, update `hardware/BOM.md`.
- [ ] Commit and push as often as you work. Your commit history is the evidence of your process.

## 3. Write the portfolio

- [ ] Replace every part in square brackets `[ ]` in `README.md` with your own content.
- [ ] Overwrite the grey placeholder images with your own photos of the same names. For an image you do not use, delete both the file and its image line.
- [ ] Film it working, upload the video to a site such as YouTube and link to it. Do not upload video files to the repository. Add short clips as GIFs.
- [ ] Export the system diagram and circuit diagram as image files (PNG). A link to another site alone may stop working later.
- [ ] Put the 3D print files (STL) in `cad/` and fill in the table in `cad/README.md`.
- [ ] Set goals as numbers, measure several times, and record the results in `docs/test-log.md` and under Test Results in `README.md`.
- [ ] Delete folders and files you do not use: `cad/` if you made no enclosure, `include/secrets.example.h` if you use no secret values.

## 4. Check before you make it public

- [ ] **No Wi-Fi passwords or API keys are in the code.** Such values are only in `include/secrets.h`, and that file was not uploaded.
- [ ] If you ever committed a secret value, deleting it from the file is not enough. Change the password or get a new key.
- [ ] Your photos show nothing you do not want to share, such as faces, your school name or the inside of your home.
- [ ] Photos are resized to about 1600 pixels wide. A file over 100 MB cannot be uploaded.
- [ ] It builds as downloaded. The libraries it needs are listed in `lib_deps` in `platformio.ini`.
- [ ] On the front page of your repository, press the gear next to **About** on the right and fill in the Description, Website (video link) and Topics.
- [ ] Open the repository in a window where you are not signed in, and check that all photos and links show.
- [ ] Delete the two guide files (`TEMPLATE_GUIDE_KO.md`, `TEMPLATE_GUIDE_EN.md`).
- [ ] Pin this repository on your GitHub profile with **Customize your pins**.
