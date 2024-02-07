# Spécifiez la version minimale de CMake requise
cmake_minimum_required(VERSION 3.0)

# Nommez votre projet
project(NomDeVotreProjet)

# Définissez les fichiers source de votre projet
set(SOURCES
    # Ajoutez tous les fichiers source nécessaires ici
)

# Ajoutez des options de compilation si nécessaire
# Par exemple, vous pouvez activer les avertissements et le mode de débogage
set(CMAKE_CXX_FLAGS "${CMAKE_CXX_FLAGS} -Wall -g")

# Ajoutez votre exécutable
add_executable(test ${SOURCES})
