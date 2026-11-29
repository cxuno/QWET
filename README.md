# QWET
A keyboard-independent QWERTY-derived layout designed around three to four keys per finger, using only 30–34 physical keys.

## Motivation
I currently use QWERTY on a [Kyria split keyboard](https://github.com/splitkb/kyria) and use QWET-34 as a more ergonomic layout with less finger movement while preserving most of the known letter positions.

IMAGE TO COME

The QWET-30 is primarily designed for the [exo-tendon gloves](https://github.com/exo-suit), since version 1 can detect only three finger positions and therefore needs a layout tailored to that limitation.

## QWET-30

### Letter Remapping

The following letters are moved to new positions:

| Letter | New position |
|---|---|
| T | Former R position |
| B | Former V position |
| N | Former M position |
| M | Former comma position |
| V | Former period position |
| Y | Former slash position |
| R | Former semicolon position |
A GitHub **NOTE alert** would make this stand out without adding much visual clutter. You could phrase it like this:

> [!NOTE]
> **Why also change R, V, and M?**
>
> The table compares how often R, V, and M are used with T, B, and N.
> Eliminating diagonal finger movement is relatively straightforward; learning the new positions for M, V, Y, and R is the more challenging adjustment.
>
> | Letter | Frequency | | Letter | Frequency |
> |---:|---:|---|---:|---:|
> | R | 5.99% | | T | 9.06% |
> | V | 0.98% | | B | 1.49% |
> | M | 2.41% | | N | 6.75% |
>
> Source: Lewand letter-frequency data [[1]](https://cs.wellesley.edu/~fturbak/codman/letterfreq.html) [[2]](https://www.math.utah.edu/~fguevara/ACCESS2013/freq.html).

All other letters retain their relative positions wherever possible.

| Left thumb | Right thumb |
|---|---|
| free | H |
| free | free |
| G | free |

## QWET-34

QWET-34 extends QWET-30 with four additional physical key positions: Caps Lock, G, H and '.

G and H can retain their familiar QWERTY positions and there is room for the (in my opinion) essential non-layer keys: `Esc` `Enter` `Tab` `Space` `Backspace` `Del`.

## QMK compatibility
The provided `keymap.c` is generic and does not define a keyboard-specific `LAYOUT()` macro. To use it with QMK, provide the macro for your keyboard and adapt the logical key positions to match its physical arrangement. See QMK’s [The Layout Macro documentation](https://docs.qmk.fm/#/keymap?id=the-layout-macro) for details.
