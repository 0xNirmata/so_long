# so_long

[English](README.md) | Français

Un petit jeu en 2D écrit en C avec la MiniLibX : le joueur ramasse toutes les pièces d'une carte en tuiles, puis rejoint la sortie.

## Contexte

C'est un projet du cursus de l'école 42. Le jeu est dans `src/`, et le dépôt contient sa propre bibliothèque utilitaire dans `libft/`.

## Fonctionnement

La carte est un fichier texte lu dans un tableau de chaînes, une par rangée. Chaque caractère est une tuile de 32x32, et la taille de la fenêtre découle de celle de la carte.

| Caractère | Tuile  |
| --------- | ------ |
| `1`       | mur    |
| `0`       | sol    |
| `C`       | pièce  |
| `E`       | sortie |
| `P`       | joueur |

Avant d'ouvrir la fenêtre, le programme vérifie la carte. Elle ne doit contenir aucune ligne vide (y compris un retour à la ligne après la dernière rangée), ses rangées doivent avoir la même longueur, elle n'accepte que les caractères ci-dessus, et son nombre de rangées doit différer de son nombre de colonnes. Il lui faut aussi exactement un joueur, exactement une sortie, au moins une pièce et un contour fait de murs.

Un remplissage par diffusion (flood fill) récursif part ensuite du joueur sur une copie de la carte. Toutes les pièces et la sortie doivent être atteintes, sinon la carte est refusée.

Le jeu est piloté par les événements. Une touche déplace le joueur d'une tuile sauf s'il y a un mur, et le terminal affiche le nombre de déplacements. La sortie reste bloquée tant qu'il reste des pièces ; marcher dessus ensuite termine la partie.

## Dépendances

- Linux avec un serveur X
- Un compilateur C accessible sous le nom `cc`
- `make` et `ar`
- `git` et un accès réseau : la première compilation clone la [MiniLibX](https://github.com/42Paris/minilibx-linux) dans `minilibx-linux/`
- Les bibliothèques de développement X11 et Xext

## Compilation et utilisation

```sh
make
```

`make clean` supprime les fichiers objets du jeu. `make fclean` supprime aussi l'exécutable, les fichiers produits dans `libft` et le répertoire `minilibx-linux/`, donc `make re` clone de nouveau la MiniLibX.

Le programme prend un fichier de carte avec l'extension `.ber`. Il se lance depuis la racine du dépôt, car les textures sont chargées depuis le chemin relatif `assets/`.

```sh
./so_long maps/map.ber
```

| Touche             | Action      |
| ------------------ | ----------- |
| `W`, `A`, `S`, `D` | se déplacer |
| Flèches            | se déplacer |
| `Q`, `Échap`       | quitter     |

Fermer la fenêtre quitte aussi le jeu.

Une carte plus grande avec plusieurs pièces :

```sh
./so_long maps/map2.ber
```

Une carte invalide affiche `Error` et la raison. Dans celle-ci, une pièce ou la sortie est inaccessible :

```sh
./so_long maps/wrong_path_map.ber
```

Le répertoire `maps/` contient aussi des exemples de mur manquant, de caractère inconnu, de rangée de longueur différente, de carte carrée et de seconde sortie.
