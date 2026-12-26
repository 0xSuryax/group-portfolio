# Group site

The site of noone, action bolt and fairbypass: https://0xsuryax.github.io/group-portfolio/

It is made with [unclank](https://github.com/0xSuryax/unclank).
[Install it](https://unclank.mintlify.site/installation), then:

    ./site new posts "Title of the post" noone    start a draft
    ./site serve                                  preview at http://localhost:8000, reloads on save
    ./site build                                  write the public site to public/

Every push to `main` builds the site and publishes it on GitHub Pages.

- `content/members/` has one file per person. Fill in `role` (your designation), `twitter`, `linkedin`
  and `github` with a handle or a full address. Leave one empty to hide it. `order` is the place in the list.
- `content/posts/` and `content/projects/` have one folder per entry, with its media next to it.
- `content/posts/kitchen-sink/` is a permanent draft showing everything a post can do.
- `config/theme.cfg` has our colours and font sizes; `layout/fonts.css` the typewriter font.

Everything else is explained in [unclank's documentation](https://unclank.mintlify.site).
