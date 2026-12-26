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

> Blockquotes work for notes and warnings.

<details>
<summary>Raw HTML works too</summary>

Useful for hiding long logs.

</details>
