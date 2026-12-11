Social Network Connection Finder

Overview

The Social Network Connection Finder is a console-based application developed in C that demonstrates the implementation of Graph Data Structure, Adjacency List, Breadth-First Search (BFS), and Depth-First Search (DFS).

In this project, each user is represented as a vertex (node) and each friendship is represented as an edge in an undirected graph. The application allows users to create a social network, display all connections, and traverse the network using BFS and DFS.

The project also includes input validation, duplicate friendship detection, and self-loop prevention to maintain a valid social network.

---

Features

- Create a social network with multiple users.
- Add friendship connections between users.
- Display the complete social network.
- Perform Breadth-First Search (BFS).
- Perform Depth-First Search (DFS).
- Menu-driven console interface.
- Input validation for invalid users.
- Prevents duplicate friendships.
- Prevents self-friendships (self-loops).
- Implemented entirely in C without any GUI.

---

Data Structures Used

Graph

Represents the complete social network where:

- Vertices represent users.
- Edges represent friendships.

Adjacency List

The graph is stored using an adjacency list for efficient memory usage.

Queue

A queue is implemented using arrays for BFS traversal.

Recursion

DFS is implemented using recursive function calls.

---

Algorithms Used

Breadth-First Search (BFS)

- Uses a Queue.
- Visits users level by level.
- Explores all immediate connections before moving deeper.

Depth-First Search (DFS)

- Uses Recursion.
- Visits one path completely before backtracking.
- Explores the graph depth-wise.

---

Project Structure

Social_Network_Connection_Finder.c

---

How It Works

1. Enter the total number of users.
2. Enter the total number of friendship connections.
3. Input each friendship as a pair of user numbers.
4. The program validates the input:
   - Rejects invalid user IDs.
   - Rejects self-friendships.
   - Rejects duplicate friendships.
5. Choose one of the following menu options:
   - Display Network
   - BFS Traversal
   - DFS Traversal
   - Exit

---

Sample Input

Enter number of users: 5

Enter number of friendships: 5

Friendship 1: 0 1
Friendship 2: 0 2
Friendship 3: 1 3
Friendship 4: 2 3
Friendship 5: 3 4

---

Sample Output

Display Network

Social Network Connections:

0 -> 2 1
1 -> 3 0
2 -> 3 0
3 -> 4 2 1
4 -> 3

BFS Traversal

Enter starting user: 0

BFS Traversal:
0 2 1 3 4

DFS Traversal

Enter starting user: 0

DFS Traversal:
0 2 3 4 1

Invalid Friendship

Friendship 1: 2 2

A user cannot be friends with themselves!

Duplicate Friendship

Friendship 1: 0 1
Friendship 2: 0 1

Friendship already exists!

---

Compilation

Compile the program using GCC:

gcc -std=c99 Social_Network_Connection_Finder.c -o Social_Network_Connection_Finder

Run the program:

Windows

Social_Network_Connection_Finder.exe

or

.\Social_Network_Connection_Finder.exe

Linux/macOS

./Social_Network_Connection_Finder

---

Functions Used

Function| Description
"createNode()"| Creates a new graph node
"createGraph()"| Creates and initializes the graph
"edgeExists()"| Checks whether a friendship already exists
"addEdge()"| Adds a friendship between users
"displayGraph()"| Displays the social network
"enqueue()"| Inserts an element into the queue
"dequeue()"| Removes an element from the queue
"isEmpty()"| Checks whether the queue is empty
"BFS()"| Performs Breadth-First Search
"DFSUtil()"| Helper function for DFS
"DFS()"| Performs Depth-First Search

---

Technologies Used

- C Programming Language
- Graph Data Structure
- Adjacency List
- Queue
- Recursion
- Dynamic Memory Allocation ("malloc")
- GCC Compiler

---

Learning Outcomes

Through this project, the following concepts are demonstrated:

- Graph representation using Adjacency List
- Dynamic Memory Allocation using "malloc()"
- Graph Traversal Algorithms
- Queue implementation
- Recursive programming
- Input validation
- Duplicate edge detection
- Self-loop prevention
- Console-based menu-driven applications

---

Future Enhancements

- Add user names instead of numeric IDs.
- Delete users and friendships.
- Search for a specific user.
- Find the shortest connection path between two users.
- Save and load the network from a file.
- Add friend recommendation features.

---

Author

Asha Yadav

B.Tech CSE (AI)
