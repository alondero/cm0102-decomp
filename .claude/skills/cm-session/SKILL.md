---
name: cm-session
description: Routes CM0102 faithful recovery and native modern port work after preflight. Use for "continue the decompilation", "make progress", using model credits, or a project work session.
---

# Recovery session

Read `docs/PLAN.md` (goal, release bar, order of work, how to work). Then
follow "How to work" in `AGENTS.md`: `py -3.13 scripts/cmre_board.py show`,
`py -3.13 scripts/cmre_session.py start`, set the session target on the board,
then work the board's first next step through the workflow
`docs/agent/PLAYBOOK.md` routes it to. The user's explicit task outranks the
board.

End with the board current (`note`, `done --why`, `next`) and the closing
`scripts/cmre_session.py check`.
