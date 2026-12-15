# LearnOpenGL

My learning journey through the [LearnOpenGL](https://learnopengl.com/) book and modern OpenGL graphics programming.

> **Note:** This repository starts at the **[Shaders](https://learnopengl.com/Getting-started/Shaders)** section — there are no implementations from earlier chapters in this repository.

## Progress & Sections

- [x] **Getting started**
  - [x] Hello Window
  - [x] Hello Triangle
  - [x] [Shaders](https://learnopengl.com/Getting-started/Shaders) *(repository starting point)*
  - [x] Textures
  - [x] Transformations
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
### Shaders

<img src="notes/shaders_triangles_color_uniform.png" width="75%" alt="Shaders triangles color uniform 1" />
<img src="notes/shaders_triangles_color_uniform_2.png" width="75%" alt="Shaders triangles color uniform 2" />
<img src="notes/shaders_triangles_color_uniform_3.png" width="75%" alt="Shaders triangles color uniform 3" />

**Exercise 3:** bottom-left side of triangle (up-left side in case of my triangle) is black, because in base position of this vertex all values (x, y, z) are close, equal or below 0. Values below 0 translate to "no color" == black.

<img src="notes/shaders_exercises.png" width="75%" alt="Shaders exercises" />

Here I created a moving triangle with shaders.

<img src="notes/shaders_triangles_move.gif" width="75%" alt="Moving triangle with shaders" />

### Textures

**Exercise 4:** mixing two shaders with arrow keys.

Here is the one with opacity equal to 0 (container texture is fully visible).

<img src="notes/textures_faces_0.png" width="75%" alt="Textures faces opacity 0" />

And here only smiley faces, when opacity is equal to 1.

<img src="notes/textures_faces_1.png" width="75%" alt="Textures faces opacity 1" />

There is also a gif presenting the proces from 0 to 1.

<img src="notes/textures_face_mixing.gif" width="75%" alt="Textures face mixing from 0 to 1" />

I added second rectangle with opposite opacities.

<img src="notes/textures_faces_2.jpg" width="75%" alt="Textures face mixing from 1 to 0" />

### Transformations
Rectangle on top is scaled over time; the one on bottom rotates over time.
<img src="notes/transformations_exercises.jpg" width="75%" alt="Top rectangle big, bottom rectangle 90 rotated." >
<img src="notes/transformations_exercises_2.jpg" width="75%" alt="Top rectangle small, bottom rectangle about 180 rotated.">

*Visuals and shader experiments will be added as sections are completed.*