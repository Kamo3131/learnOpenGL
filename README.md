# LearnOpenGL

My learning journey through the [LearnOpenGL](https://learnopengl.com/) book and modern OpenGL graphics programming.

> **Note:** This repository starts at the **[Shaders](https://learnopengl.com/Getting-started/Shaders)** section — there are no implementations from earlier chapters in this repository.

## Progress & Sections

- [x] **Getting started**
  - [x] Hello Window
  - [x] Hello Triangle
  - [x] [Shaders](https://learnopengl.com/Getting-started/Shaders) *(repository starting point)*
  - [ ] Textures
  - [ ] Transformations
  - [ ] Coordinate Systems
  - [ ] Camera
  - [ ] Review
- [ ] **Lighting**
- [ ] **Model Loading**
- [ ] **Advanced OpenGL**
- [ ] **Advanced Lighting**
- [ ] **PBR**
- [ ] **In Practice**

## Building & Running

I configured environment as was written in first two chapters of the book (Creating a window, Hello Window). I'm using GLFW, which I compiled with CMake desktop for visual studio 2026 community. 

## Screenshots & Results
![Two triangles: black](notes/shaders_triangles_color_uniform.png)
![Two triangles: dark green](notes/shaders_triangles_color_uniform_2.png)
![Two triangles: light green](notes/shaders_triangles_color_uniform_3.png)

Exercise3: bottom-left side of triangle (up-left side in case of my triangle) is black, because in base position of this vertex all values (x, y, z) are close, equal or below 0. Values below 0 translate to "no color" == black.
![Shaders, exercises screenshot](notes/shaders_exercises.png)
*Visuals and shader experiments will be added as sections are completed.*
