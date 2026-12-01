# QWET
A keyboard-independent QWERTY-derived layout designed around three to four keys per finger, using only 30–34 physical keys.

## Motivation
I currently use QWERTY on a [Kyria split keyboard](https://github.com/splitkb/kyria) and use QWET-34 as a more ergonomic layout with less finger movement while preserving most of my established letter positions. But the primary reason is to prepare muscle memory for my [exo-tendon gloves](https://github.com/exo-suit) which I'm developing right now.
I'm still experimenting with the exact positions of the letters. This is my current keymap setup.
For an even better and ergonomic experience I can recommend my 90 deg. Key-Tilt-Units which transform a normal Keyboard into something like the [Svalboard](https://github.com/svalboard).
![LEFT](images/QWET_LEFT.png)
![RIGHT](images/QWET_RIGHT.png)

QWET-30 is primarily designed for my [exo-tendon gloves](https://github.com/exo-suit). Version 1 can detect only three finger positions, so the layout is tailored to that limitation. After that version i want to implement diagonal movement too, so QWET-34 can be used.
Both layouts are combined with my own [stenography theory](https://github.com/cxuno/steno) which I use with Plover.

## QWET-30

### Letter Remapping

The following letters are moved to new positions:

| QWET | QWERTY | Reaseon |
|---|---|---|
| `T` | `R` | `T` is used a lot more than `R` and the index finger is faster and more precise than the pincky. |
| `B` | `V` | Same reason as for `T/R`. |
| `N` | `,` | N and M are not changed because the middle finger is comparable with the index which now owns `N`.|
| `V` | `.` | More used than `Y`, less than `R`, gets a non-home-row position on the ring finger.|
| `Y` | `/` | Less used of the moved letters. Gets the "worst" position on the KB (low pincky).|
| `R` | `;` | Gets the home-row position of the right pincky.|

All other letters retain their relative positions wherever possible.

`G` and `H` are placed on the thumbs.

## QWET-34

QWET-34 extends QWET-30 with four additional physical key positions: `Caps Lock`, `G`, `H`, and `'`.

`G` and `H` retain their familiar QWERTY positions. The layout also leaves room for what I consider essential non-layer keys: `Esc`, `Enter`, `Tab`, `Space`, `Backspace`, and `Del`.

My desired layout for the tendon-gloves.

## QMK compatibility

The `keymap.c` is not my actual keymap.c, which includes layers for NAV, SYM, FN and Languages. I don't uploaded it here for simplicity reasons. To use it with QMK, provide the macro for your keyboard and adapt the logical key positions to match its physical layout. See QMK’s [The Layout Macro documentation](https://docs.qmk.fm/#/keymap?id=the-layout-macro) for details.
