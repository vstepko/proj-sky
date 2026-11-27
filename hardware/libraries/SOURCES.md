# Походження локальної бібліотеки Sky

Джерело: стандартні бібліотеки, установлені разом із KiCad 10.0.6. Копіювання виконано 2026-11-27. Авторство вихідних символів, футпринтів і моделей належить KiCad Library Contributors та авторам, указаним у файлах моделей.

Офіційні репозиторії:

- https://gitlab.com/kicad/libraries/kicad-symbols
- https://gitlab.com/kicad/libraries/kicad-footprints
- https://gitlab.com/kicad/libraries/kicad-packages3D

Матеріали локальної колекції, включно з адаптованими файлами, поширюються за CC-BY-SA-4.0 з винятком бібліотек KiCad. Оригінальні тексти повідомлень про ліцензії збережено в `licenses/`. Повний текст CC-BY-SA-4.0: https://creativecommons.org/licenses/by-sa/4.0/legalcode .

## Символи

| Локальна назва | Вихідний символ |
|---|---|
| `Sky:ATtiny85` | `MCU_Microchip_ATtiny:ATtiny85-20P` |
| `Sky:R` | `Device:R` |
| `Sky:LED` | `Device:LED` |
| `Sky:BC337` | `Transistor_BJT:BC337` |
| `Sky:C` | `Device:C` |
| `Sky:CP` | `Device:C_Polarized` |
| `Sky:Button` | `Switch:SW_Push` |
| `Sky:Power` | `Connector_Generic:Conn_01x02` |
| `Sky:ISP` | `Connector_Generic:Conn_02x03_Odd_Even` |
| `Sky:Schottky` | `Diode:1N5817` |
| `Sky:PWR_FLAG` | `power:PWR_FLAG` |

## Зміни

- Символи перейменовано в локальний простір Sky; успадкування розгорнуто, щоб бібліотека не залежала від глобальних символів.
- Посилання на футпринти спрямовано до Sky.pretty.
- У футпринтах змінено шляхи 3D на `${KIPRJMOD}/libraries/Sky.3dshapes/`.
- Для LED вибрано стандартну зелену модель `LED_D5.0mm_Green.step`.
- Геометрію контактних майданчиків і STEP-моделей не змінено.

## Футпринти

| Локальний файл | Вихідний футпринт |
|---|---|
| `DIP-8_W7.62mm.kicad_mod` | `Package_DIP:DIP-8_W7.62mm` |
| `R_Axial_DIN0207_L6.3mm_D2.5mm_P7.62mm_Horizontal.kicad_mod` | `Resistor_THT:R_Axial_DIN0207_L6.3mm_D2.5mm_P7.62mm_Horizontal` |
| `LED_D5.0mm.kicad_mod` | `LED_THT:LED_D5.0mm` |
| `TO-92_Inline_Wide.kicad_mod` | `Package_TO_SOT_THT:TO-92_Inline_Wide` |
| `C_Disc_D5.0mm_W2.5mm_P5.00mm.kicad_mod` | `Capacitor_THT:C_Disc_D5.0mm_W2.5mm_P5.00mm` |
| `CP_Radial_D5.0mm_P2.00mm.kicad_mod` | `Capacitor_THT:CP_Radial_D5.0mm_P2.00mm` |
| `SW_PUSH_6mm.kicad_mod` | `Button_Switch_THT:SW_PUSH_6mm` |
| `PinHeader_1x02_P2.54mm_Vertical.kicad_mod` | `Connector_PinHeader_2.54mm:PinHeader_1x02_P2.54mm_Vertical` |
| `PinHeader_2x03_P2.54mm_Vertical.kicad_mod` | `Connector_PinHeader_2.54mm:PinHeader_2x03_P2.54mm_Vertical` |
| `D_DO-41_SOD81_P10.16mm_Horizontal.kicad_mod` | `Diode_THT:D_DO-41_SOD81_P10.16mm_Horizontal` |

## Контрольні суми STEP-моделей

Файли збережено без зміни байтів. Ці суми фіксують фактичні моделі цього проєкту, незалежно від майбутніх оновлень глобальних бібліотек.

| Файл | SHA-256 |
|---|---|
| `CP_Radial_D5.0mm_P2.00mm.step` | `96f77599ffdd30a40b9738a02543510138a4977d6427f42fef3fdd584405fc1d` |
| `C_Disc_D5.0mm_W2.5mm_P5.00mm.step` | `5739d7f7288da1879d2a2e4a8d7f4d1ac5e5ad712d777b40e647ec559cf8ecba` |
| `DIP-8_W7.62mm.step` | `4a377a56a8d9e9c0b86c095ef9ecc1869ac19e7f5069a3247b294250bf4f235d` |
| `D_DO-41_SOD81_P10.16mm_Horizontal.step` | `c3e23d4b276811b74eecb329bd4480209ad3dbc8cf6e6e3f2a5b542c5ca343c1` |
| `LED_D5.0mm_Green.step` | `9aa25063ca05fb1d3573e1e427769b4f2ef9a5832d4a89322385d5913a37c8bf` |
| `PinHeader_1x02_P2.54mm_Vertical.step` | `ea4d0799007ebdd3945072bf255d673d2fe87eb05fda85fd8d7993ad9397da41` |
| `PinHeader_2x03_P2.54mm_Vertical.step` | `30c87dd7aa515b02055124826d8c4054084971d49d819c644cd6b21295ac52c8` |
| `R_Axial_DIN0207_L6.3mm_D2.5mm_P7.62mm_Horizontal.step` | `46710ac36957e4073ef7e80153823ef7db1ea12932074cb71f43bc4b476a74dc` |
| `SW_PUSH_6mm.step` | `eb2ba2737299cc764145d8d10ea26d992f819ff5522fb3c0dfa2605b8221f9d6` |
| `TO-92_Inline_Wide.step` | `85b7de23bf92112c1cc60ca5fdb644f1a44e150a99f8c6f4f5f29010f50282b9` |
