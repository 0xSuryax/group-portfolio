---
title: Everything a post can do
date: 2026-12-26
author: noone, actionbolt, fairbypass
description: A reference post. It stays a draft, so it shows in the preview and never on the public site.
tags: reference, C++
draft: true
---

Compare this page with its source, `content/posts/kitchen-sink/index.md`. Text is ordinary Markdown: **bold**, *italic*, `code`, [a link to another page](/projects/index.md), and footnotes.[^1]

[^1]: Footnotes collect at the end of the page.

## Images

![A dark square on a light background](figure.png "The text in quotes becomes the caption. `Markdown` works in it.")

Images in one paragraph sit side by side, under the last caption:

![The same dark square, first](figure.png)
![The same dark square, second](figure.png "Two images, one caption.")

## Video and audio

Same syntax. The file extension decides the player.

![A square sliding from left to right](clip.mp4 "A local MP4, two seconds long.")

A YouTube or Vimeo address on the same syntax becomes an embedded player. It loads third-party code for every reader, so prefer a local file for short clips.

```text
![What the video shows](https://www.youtube.com/watch?v=VIDEO_ID)
```

## Snippets

Name the language, and optionally a title and lines to mark:

```x86asm title="vendor.asm" mark=2-3
get_vendor:
    xor  eax, eax        ; leaf 0
    cpuid
    mov  [rdi], ebx
    mov  [rdi + 4], edx
    mov  [rdi + 8], ecx
    ret
```

### From a file

Pull lines from a real source file, so the post cannot drift from the code. [Download cpuid.c](cpuid.c).

```c file=cpuid.c lines=5-19 mark=7
```

### Long code

Closed until the reader clicks the name, with line numbers.

```c title="The whole of cpuid.c" file=cpuid.c numbers fold
```

```c file=cpuid.c lines=5-12 numbers mark=3
```

### Diffs

```diff
-    if (checksum(buf) == expected)
+    if (constant_time_eq(checksum(buf), expected))
```

## Everything else

| Leaf | Register | Holds |
|------|----------|-------|
| 0    | EBX      | Vendor string, bytes 0 to 3 |
| 0    | EDX      | Vendor string, bytes 4 to 7 |

> A plain quote.

## Boxes

> [!NOTE] Page Attribute Table
> Extra detail that is worth knowing. The text after the kind is the title.

> [!TIP]
> A better or easier way to do something.

> [!IMPORTANT]
> Something the reader must know to follow along.

> [!WARNING] Possible incompatibility
> Something that can go wrong. *Markdown*, `code` and [links](/projects/index.md) work in all of them.

> [!CAUTION]
> Something that can do damage.

> [!CHALLENGE]
> An exercise for the reader.

<details>
<summary>Raw HTML works too</summary>

Useful for hiding long logs.

</details>
