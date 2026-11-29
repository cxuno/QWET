# QWET
A keyboard-independent QWERTY-derived layout designed around three to four keys per finger, using only 30–34 physical keys.

## Motivation
I currently use QWERTY on a [Kyria split keyboard](https://github.com/splitkb/kyria) and use QWET-34 as a more ergonomic layout with less finger movement while preserving most of my established letter positions.

IMAGE TO COME

QWET-30 is primarily designed for [exo-tendon gloves](https://github.com/exo-suit). Version 1 can detect only three finger positions, so the layout is tailored to that limitation.

## QWET-30

### Letter Remapping

The following letters are moved to new positions:

| QWET | QWERTY |
|---|---|
| `T` | `R` |
| `B` | `V` |
| `N` | `M` |
| `M` | `,` |
| `V` | `.` |
| `Y` | `/` |
| `R` | `;` |

> [!NOTE]
> **Why change `R`, `V`, and `M`?**
>
> `R`, `V`, and `M` are exchanged for `T`, `B`, and `N` respectively to reduce inefficient movements.
> `M`, `V`, `Y`, and `R` require the most notable relearning, whereas the rearrangement of the other letters is straightforward.

All other letters retain their relative positions wherever possible.

| Left thumb | Right thumb |
|---|---|
| free | `H` |
| free | free |
| `G` | free |

## QWET-34

QWET-34 extends QWET-30 with four additional physical key positions: `Caps Lock`, `G`, `H`, and `'`.

`G` and `H` retain their familiar QWERTY positions. The layout also leaves room for what I consider essential non-layer keys: `Esc`, `Enter`, `Tab`, `Space`, `Backspace`, and `Del`.

## QMK compatibility

The `keymap.c` is generic and does not define a keyboard-specific `LAYOUT()` macro. To use it with QMK, provide the macro for your keyboard and adapt the logical key positions to match its physical layout. See QMK’s [The Layout Macro documentation](https://docs.qmk.fm/#/keymap?id=the-layout-macro) for details.
