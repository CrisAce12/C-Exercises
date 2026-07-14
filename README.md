# 🛠️ Git Command Line & WSL Practice Lab

A hands-on, deep-dive sandbox where I spent hours mastering advanced Git version control entirely through the command line inside a **Windows Subsystem for Linux (WSL: Ubuntu)** environment. 

Rather than relying on visual GUI tools, this lab was focused on understanding Git's inner mechanics, database structure, and timeline-manipulation features.

---

## 🧠 What I Mastered in this Session

During this intensive 4-hour command-line session, I practiced and successfully executed:

* **Interactive Rebasing (`git rebase -i`):** Reshaped commit history, practiced deleting commits, and altered past events.
* **The Git Time Machine (`edit`):** Paused the repository state in a past commit, amended files in the past, and let Git rebuild the future timeline on top of it.
* **Commit Squashing (`squash`):** Melted multiple incremental "work-in-progress" commits into clean, logical, production-ready commits.
* **Disaster Recovery & Reflog (`git reflog`):** Learned how to navigate Git's master movement diary to recover "lost" commits and restore the repository after complex operations.
* **Handling Detached HEADs:** Understood why Git separates branch pointers from the `HEAD` cursor and how to safely force-align tags using `git branch -f` and standard checkouts.

---

## 💻 Tech Stack & Environment
* **OS:** Windows 11
* **Environment:** WSL2 (Ubuntu)
* **Shell:** Bash / Linux Terminal
* **Editor:** VS Code (integrated WSL terminal) & GNU nano (for interactive Git configurations)