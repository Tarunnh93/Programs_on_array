# Upload this assignment to GitHub

1. Sign in at https://github.com/.
2. Click the **+** button (top-right) and choose **New repository**.
3. Enter a repository name, for example `dsa-c-array-assignment`.
4. Choose **Public** or **Private**. Add a short description if desired.
5. Click **Create repository**.
6. Extract the ZIP file on your computer.
7. Open the new repository page and choose **Add file → Upload files**.
8. Drag the extracted assignment folder contents (the 13 question folders plus the top-level README and guide) into the upload area. You can also use **choose your files**.
9. Wait for the files to finish uploading. Add a commit message such as `Add 13 DSA array programs in C`.
10. Click **Commit changes**.

## Alternative: Git command line
Install Git, open a terminal in the extracted assignment folder, then run:
```bash
git init
git add .
git commit -m "Add DSA array programs in C"
git branch -M main
git remote add origin https://github.com/YOUR-USERNAME/dsa-c-array-assignment.git
git push -u origin main
```
Replace `YOUR-USERNAME` with your GitHub username and use the repository URL shown by GitHub.

## Before submitting
- Open each `main.c` and test it with the provided `input.txt`.
- Confirm the output matches `output.txt`.
- Do not upload passwords, access tokens, or private information.
