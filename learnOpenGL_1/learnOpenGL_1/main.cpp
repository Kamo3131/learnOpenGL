#include <glad/glad.h>
#include <GLFW/glfw3.h>
#include "shader.hpp"
#include <iostream>

void framebuffer_size_callback(GLFWwindow* window, int width, int height);
void processInput(GLFWwindow* window);

bool wireframe = false;
int main() {
	glfwInit();
	glfwWindowHint(GLFW_CONTEXT_VERSION_MAJOR, 3);
	glfwWindowHint(GLFW_CONTEXT_VERSION_MINOR, 3);
	glfwWindowHint(GLFW_OPENGL_PROFILE, GLFW_OPENGL_CORE_PROFILE);

	GLFWwindow* window = glfwCreateWindow(800, 600, "LearnOpenGL", NULL, NULL);
	if (window == NULL) 
	{
		std::cout << "Failed to create GLFW window" << std::endl;
		glfwTerminate();
		return -1;
	}
	glfwMakeContextCurrent(window);

	if (!gladLoadGLLoader((GLADloadproc)glfwGetProcAddress))
	{
		std::cout << "Failed to initialize GLAD" << std::endl;
		return -1;
	}
	glViewport(0, 0, 800, 600);
	glfwSetFramebufferSizeCallback(window, framebuffer_size_callback);
	int nrAttributes;
	glGetIntegerv(GL_MAX_VERTEX_ATTRIBS, &nrAttributes);
	std::cout << "Maximum nr of vertex attributes supported: " << nrAttributes << std::endl;

	Shader shader1("vertex.vs", "fragment1.fs");
	Shader shader2("vertex2.vs", "fragment2.fs");
	Shader shader3("vertex3.vs", "fragment3.fs");

	// Buffer for vertices
	float vertices_triangle1[] = {
		0.1f, -0.5f, 0.0f,
		0.5f, -0.5f, 0.0f,
		0.3f,  0.5f, 0.0f
	};

	float vertices_triangle2[] = {
		0.5f, -0.5f, 0.0f, 1.0f, 0.0f, 1.0f,
		0.1f, -0.5f, 0.0f, 1.0f, 1.0f, 0.0f,
		0.3f,  0.5f, 0.0f, 0.0f, 1.0f, 1.0f
	};

	float vertices_triangle3[] = {
		-0.15f, 0.5f, 0.0f, 1.0f, 0.0f, 1.0f,
		0.15f, 0.5f, 0.0f, 1.0f, 1.0f, 0.0f,
		0.0f, 0.7f, 0.0f, 0.0f, 1.0f, 1.0f
	};

	float vertices[] = {
		// first triangle
		 0.5f,  0.5f, 0.0f,  // top right
		 0.5f, -0.5f, 0.0f,  // bottom right
		-0.5f,  -0.5f, 0.0f,  // bottom left
		-0.5f,  0.5f, 0.0f   // top left
	};
	//unsigned int indices[] = {
	//	0, 1, 3,
	//	1, 2, 3
	//};
	unsigned int VBO[3], VAO[3];
	//unsigned int EBO;
	glGenBuffers(3, VBO);
	//glGenBuffers(1, &EBO);
	glGenVertexArrays(3, VAO);

	glBindVertexArray(VAO[0]);
	glBindBuffer(GL_ARRAY_BUFFER, VBO[0]);
	glBufferData(GL_ARRAY_BUFFER, sizeof(vertices_triangle1), vertices_triangle1, GL_STATIC_DRAW);
	glVertexAttribPointer(0, 3, GL_FLOAT, GL_FALSE, 3 * sizeof(float), (void*)0);
	glEnableVertexAttribArray(0);

	glBindVertexArray(VAO[1]);
	glBindBuffer(GL_ARRAY_BUFFER, VBO[1]);
	glBufferData(GL_ARRAY_BUFFER, sizeof(vertices_triangle2), vertices_triangle2, GL_STATIC_DRAW);
	//glBindBuffer(GL_ELEMENT_ARRAY_BUFFER, EBO);
	//glBufferData(GL_ELEMENT_ARRAY_BUFFER, sizeof(indices), indices, GL_STATIC_DRAW);
	glVertexAttribPointer(0, 3, GL_FLOAT, GL_FALSE, 6*sizeof(float), (void*)0);
	glEnableVertexAttribArray(0);
	glVertexAttribPointer(1, 3, GL_FLOAT, GL_FALSE, 6*sizeof(float), (void*)(3*sizeof(float)));
	glEnableVertexAttribArray(1);

	glBindVertexArray(VAO[2]);
	glBindBuffer(GL_ARRAY_BUFFER, VBO[2]);
	glBufferData(GL_ARRAY_BUFFER, sizeof(vertices_triangle3), vertices_triangle3, GL_STATIC_DRAW);
	//glBindBuffer(GL_ELEMENT_ARRAY_BUFFER, EBO);
	//glBufferData(GL_ELEMENT_ARRAY_BUFFER, sizeof(indices), indices, GL_STATIC_DRAW);
	glVertexAttribPointer(0, 3, GL_FLOAT, GL_FALSE, 6 * sizeof(float), (void*)0);
	glEnableVertexAttribArray(0);
	glVertexAttribPointer(1, 3, GL_FLOAT, GL_FALSE, 6 * sizeof(float), (void*)(3 * sizeof(float)));
	glEnableVertexAttribArray(1);


	while (!glfwWindowShouldClose(window))
	{
		processInput(window);

		glClearColor(0.2f, 0.3f, 0.3f, 1.0f);
		glClear(GL_COLOR_BUFFER_BIT);

		shader1.use();
		float timeValue = glfwGetTime();
		float greenValue = (sin(timeValue) / 2.0f) + 0.5f;
		float uniformValue[4] = { 0.0f, greenValue, 0.0f, 1.0f };
		shader1.setFloat4("ourColor", uniformValue);
		
		glBindVertexArray(VAO[0]);
		//glDrawElements(GL_TRIANGLES, sizeof(indices)/sizeof(unsigned int), GL_UNSIGNED_INT, 0);
		glDrawArrays(GL_TRIANGLES, 0, sizeof(vertices_triangle1)/sizeof(float)/3);

		shader2.use();
		shader2.setFloat("xOffset", 0.5f);
		glBindVertexArray(VAO[1]);
		glDrawArrays(GL_TRIANGLES, 0, sizeof(vertices_triangle2) / sizeof(float) / 3);

		shader3.use();
		float xOffset = (sin(timeValue) / 2.0f);
		shader3.setFloat("xOffset", xOffset);
		glBindVertexArray(VAO[2]);
		glDrawArrays(GL_TRIANGLES, 0, sizeof(vertices_triangle3) / sizeof(float) / 3);

		glBindVertexArray(0);
		glfwSwapBuffers(window);
		glfwPollEvents();
	}
	glDeleteVertexArrays(1, VAO);
	glDeleteBuffers(1, VBO);
	//glDeleteBuffers(1, &EBO);

	glfwTerminate();
	return 0;
}

void framebuffer_size_callback(GLFWwindow* window, int width, int height)
{
	glViewport(0, 0, width, height);
}

void processInput(GLFWwindow* window)
{
	if (glfwGetKey(window, GLFW_KEY_ESCAPE) == GLFW_PRESS)
	{
		glfwSetWindowShouldClose(window, true);
	}
}
