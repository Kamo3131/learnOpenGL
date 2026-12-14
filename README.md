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
<img src="notes/shaders_triangles_color_uniform.png" width="75%"/>
<img src="notes/shaders_triangles_color_uniform_2.png" width="75%"/>
<img src="notes/shaders_triangles_color_uniform_3.png" width="75%"/>

Exercise3: bottom-left side of triangle (up-left side in case of my triangle) is black, because in base position of this vertex all values (x, y, z) are close, equal or below 0. Values below 0 translate to "no color" == black.
<img src="notes/shaders_exercises.png" width="75%"/>
<video controls width="320" height="240" autoplay loop>
  <source src="notes/shaders_triangles_move.mp4" type="video/mp4">
</video>
*Visuals and shader experiments will be added as sections are completed.*
