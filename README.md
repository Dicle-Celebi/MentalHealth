# Mental Health Tracking System

## Overview
Mental Health Tracking System is a C++ console application designed to help users monitor their emotional well-being and daily wellness habits. The program collects user information, records mood levels, and stores data for future reference.

## Features
- User registration with name and age
- Parental consent check for users under 18
- Disease and medication information recording
- Mood tracking on a scale of 1–5
- Wellness habit tracking:
  - Sports participation
  - Psychologist support
  - Meditation practice
- Personalized mood feedback
- Save user records to a text file
- Display previously saved records

## Technologies Used
- C++
- Structures (struct)
- Functions
- File Handling (`fstream`)
- Input/Output Streams (`iostream`)

## How It Works
1. The user enters personal information.
2. The program checks parental consent if the user is under 18.
3. The user provides health and wellness information.
4. The mood level is recorded and analyzed.
5. The data is saved to a file named `users.txt`.
6. Users can view previously stored records.

## Example Output

```text
Your name: Dicle
Your age: 21
Do you have an existing disease? (Y/N): N
Please enter your mood (1-5): 4
Do you do sports? (1=Yes, 0=No): 1
Do you get psychologist support? (1=Yes, 0=No): 0
Do you meditate? (1=Yes, 0=No): 1

Great! Your mood is high!
```

## Future Improvements
- Graphical User Interface (GUI)
- Password-protected user accounts
- Mood statistics and charts
- Health recommendations based on user data
- Database integration

## Author
Dicle Çelebi
