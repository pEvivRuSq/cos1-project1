# Instructions

Update this document where indicated [look for the brackets!]. Replace text inside the brackets with your own information. For example: Course Name should be the name of this course, and not the generic words "Course Name".

<br>

# Version Control & Markdown Documentation

- **Course:** COS119-O
- **Student:** Lynroy Ephraim
- **Date:** November 30, 2026

This paper addresses some of the topic matter covered in research and activity this week. Be sure to include reference links below to the research and information you used to complete this assignment.

## Topic: Terminal

Professional developers use Terminal daily. It's essential to understand some fundamental commands to use the application.

Update the information below to demonstrate your knowledge on this topic.

**1. Using Terminal, there are essential commands to know.**

List the correct Terminal commands to do the actions listed below. Replace **CMD** with the correct command sequence. You can keep or enhance the brief description.

**The last bullet provides an example**.

- [clear ]: Clear the Screen
- [pwd]: Print the "Working Directory"
- [ls]: List files and folders
- [ls -a ]: List files and folders, including invisible files
- [ls -lah ]: List all files and folders, in human readable form
- [cd directory_name]: Change directory
- [cd /]: Change directory, go to root directory
- [cd ~ ]: Change directory and go to user home directory
- [cd ..]: Change directory, go up one folder level
- [cd ../..]: Change directory, go up two folder levels
- [cd ~/Desktop]: Change directory to my desktop!

**2. Using Terminal...**

**Folder Drop:** Try typing "cd" followed by a space, and then drag a folder into terminal and press return. Test this out and describe your results below.

[When I type `cd` followed by a space and drag a folder into Terminal, the application automatically inserts the folder's full file path into the command. After pressing Enter, Terminal executes the command and changes the current working directory to that folder. This is useful because it saves time and prevents mistakes when manually typing long directory paths. If the folder name contains spaces, Terminal handles them by inserting the appropriate escape characters or quotation marks.]

## Topic: Version Control & Git

Version control, also known as revision control, records changes to a file or set of files over time so that you can recall specific versions later. In this class, we are learning Git. Update the information below where indicated.

**1. There are three types of version control.**

[ 1. **Local Version Control System (LVCS)** - Local version control stores file revisions and changes directly on an individual's computer. It allows developers to track previous versions of their work and restore them when necessary. However, collaboration can be difficult because the version history is primarily stored locally. 2. **Centralized Version Control System (CVCS)** - Centralized version control uses one central server to store the project's files and revision history. Developers connect to that server to access the latest project files and submit their changes. This makes collaboration easier because everyone works with a shared repository. However, if the central server becomes unavailable, developers may lose access to the repository and its history. 3. **Distributed Version Control System (DVCS)** - Distributed version control gives each developer a complete local copy of the repository, including its revision history. Developers can make changes, create commits, and work with different branches without constantly connecting to a central server. Git is an example of a distributed version control system. It is especially useful for software development because it supports collaboration, branching, merging, and tracking project changes.]

**2. Using Terminal, there are also essential Git commands to know.**

List the correct Git commands to do the actions listed below in Terminal. Replace CMD with the correct command and keep or enhance the brief description.

- [git clone repository_url]: Creates a local copy of an existing remote repository.
- [git config --global user.name "Your Name"]: Set up a global username for your Git commits
- [git config --global user.email "your-github-email@example.com"]: Set-up a global email address. This should match the email associated with my GitHub account. Replace the example address with my actual GitHub email.
- [git status]: Show the current state of your working directory and staging area (modified, staged, and untracked files)
- [git add .]: Adds all changes within the current directory and its subdirectories to the staging area for the next commit. Alternatively, `git add <filename>` stages an individual file.
- [git commit -m "Describe your changes"]: Creates a new commit with a message explaining the changes being saved.
- [git log]: Displays the commit history, including commit identifiers, authors, dates, and messages.
- [git --help]: Displays Git's general help screen and commonly used commands.
- [git branch --show-current]: Identify your active branch
- [git switch dev]: Switch to the development branch
- [git status --short]: Display a concise summary of changes
- [git diff]: Review unstaged modifications
- [git diff --cached]: Review staged modifications
- [git mv]: Move or rename a tracked file
- [git push origin dev]: Publish development commits
- [git pull --ff-only origin dev]: Update the current branch from remote `dev`, without creating a merge commit
- [git log --oneline -5]: Display the five most recent commits
- [git remote -v]: Verify remote repository connections
- [git check-ignore .vs/]: Check whether Git ignores the specified directory

**3. Connecting to GitHub using Terminal.**
HTTPS is the the correct way to connect to GitHub in this course. Describe how you connect to GitHub from Terminal using this protocol. What steps do you take?

[The steps I would take are: 1. Open GitHub in a browser and sign in to my account. 2. Navigate to the repository I want to access. 3. Click the green `Code` button and select the `HTTPS` option. 4. Copy the HTTPS repository URL provided by GitHub. 5. Open Terminal and use the `cd` command to navigate to the folder where I want the repository stored. 6. Enter the `git clone` command followed by the copied HTTPS URL. For example: `git clone https://github.com/USERNAME/REPOSITORY.git`7. Press Enter. Git downloads the repository and creates a local copy on my computer. 8. Use `cd REPOSITORY` to enter the newly downloaded project folder. 9. Use `git remote -v` to verify that the local repository is connected to the correct GitHub remote. If authentication is required, I can use Git Credential Manager or GitHub CLI to authenticate securely. GitHub also supports personal access tokens for HTTPS authentication. A regular GitHub account password is no longer accepted for command-line Git authentication. After making changes to the project, I can use Git commands to stage, commit, and push those changes back to GitHub. For example: `git add .` `git commit -m "Updated project files"` `git push` This workflow allows me to maintain a local copy of my project while keeping the remote GitHub repository updated.]

**4. Using .gitignore and Why it's Important**  
Most repositories contain a .gitignore file.

- What is the purpose of this file?
  <br>
 [A `.gitignore` file tells Git which files and folders should be ignored rather than tracked in a repository. It helps keep a project organized by preventing unnecessary files, temporary files, generated files, and sensitive information from being included in commits. For example, developers commonly use `.gitignore` to exclude temporary files, build outputs, dependency folders, and local configuration files. One important detail is that `.gitignore` does not automatically remove files that Git is already tracking. Those files must be untracked separately.]

- What is the "**.DS_Store**" file and why would you want to ignore it?
  <br>
 [`.DS_Store` is a hidden macOS file automatically generated by Finder. It stores information about how files and folders are displayed, including folder-specific viewing preferences. Developers generally ignore this file because it is generated by the operating system rather than being part of the actual project. Including it in a repository can create unnecessary changes and clutter when developers use different computers or operating systems. Adding `.DS_Store` to `.gitignore` helps keep the repository clean and focused on actual project files.]

- What other file or folder would you want to add to a .gitignore file and why?
  <br>
 [I would add `.env` files to `.gitignore`. These files often contain sensitive information such as API keys, access tokens, database credentials, and other environment-specific settings. Accidentally uploading these files to GitHub could expose private information and create security risks. Ignoring `.env` files helps protect sensitive information while allowing developers to maintain their own local configuration. If other developers need to know which settings are required, I can provide a separate `.env.example` file containing placeholder values instead of actual credentials.]

<br>

# Reference Links

Replace the example references below with your own links and recommended resources. It is acceptable to provide multiple links for a single topic and to use material provided to you in this class. You are encouraged to link to your own independent research as well.

[The resources I found most helpful were the official Git documentation and GitHub's learning materials. They explain how version control works and provide practical examples of commands used in professional development. I found the explanation of distributed version control especially useful because it helped me understand why Git allows developers to work independently while still collaborating through a shared repository. The GitHub documentation was also helpful because it explained how HTTPS authentication works and why protecting credentials is important when connecting projects to remote repositories.]

**Terminal Commands**  
[GNU Coreutils — Listing Directory Contents: [https://www.gnu.org/software/coreutils/manual/html_node/ls-invocation.html](https://www.gnu.org/software/coreutils/manual/html_node/ls-invocation.html)
[GNU Bash Reference Manual: [https://www.gnu.org/software/bash/manual/bash.html](https://www.gnu.org/software/bash/manual/bash.html)]

**Three Types of Version Control**  
[Pro Git — About Version Control: [https://git-scm.com/book/en/v2/Getting-Started-About-Version-Control.html](https://git-scm.com/book/en/v2/Getting-Started-About-Version-Control.html)]
[GitHub — What Is Version Control?: [https://github.com/resources/articles/what-is-version-control](https://github.com/resources/articles/what-is-version-control)]

**Git Commands**  
[Official Git Documentation: [https://git-scm.com/docs](https://git-scm.com/docs)]
[Pro Git — Git User Manual: [https://git-scm.com/docs/user-manual](https://git-scm.com/docs/user-manual)]
[Git Configuration Documentation: [https://git-scm.com/docs/git-config](https://git-scm.com/docs/git-config)]

**Connecting to GitHub using Terminal**  
[GitHub — About Remote Repositories: [https://docs.github.com/en/get-started/git-basics/about-remote-repositories](https://docs.github.com/en/get-started/git-basics/about-remote-repositories)]
[GitHub — Caching Your Credentials in Git: [https://docs.github.com/en/get-started/git-basics/caching-your-github-credentials-in-git](https://docs.github.com/en/get-started/git-basics/caching-your-github-credentials-in-git)]

**Using .gitignore and Why it's Important**  
[GitHub — Ignoring Files: [https://docs.github.com/en/get-started/git-basics/ignoring-files](https://docs.github.com/en/get-started/git-basics/ignoring-files)]
[GitHub — Example .gitignore File: [https://github.com/github/docs/blob/main/.gitignore](https://github.com/github/docs/blob/main/.gitignore)]