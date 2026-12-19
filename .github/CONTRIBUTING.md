# How to contribute to libfpx

#### **Did you find a bug?**

- Please ensure the bug was not already reported by searching our [issues](https://github.com/ImageMagick/libfpx/issues).
- If you're unable to find an open issue addressing the problem, please [open a new one](https://github.com/ImageMagick/libfpx/issues/new).
  Include the steps needed to reproduce the problem.

#### **Did you find a security vulnerability?**

- Please [report it privately](https://github.com/ImageMagick/libfpx/security/advisories/new) instead of opening a public issue.

#### **Did you write a patch that fixes a bug?**

- Open a new pull request with the patch.
- Before submitting, please ensure that your code follows the existing patterns and add tests where appropriate.
- Build and run the tests using Autoconf, Automake, Libtool, Make, and C and C++ compilers:

  ```sh
  autoreconf -fiv
  ./configure
  make
  make check
  ```

#### **Do you intend to add a new feature?**

- Discuss your proposed change in [discussions](https://github.com/ImageMagick/libfpx/discussions) before starting work.

If you cannot help us by writing code, take a look at the other ways you could [help](https://imagemagick.org/support/) the ImageMagick team.

\- The Wizards
