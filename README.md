# 🧭 cub3D — explorer un labyrinthe en vue subjective

> Un fichier de carte 2D devient une scène 3D grâce au ray casting.

![Démo de cub3D](./cub3d.gif)

## 🎯 Le défi

Cub3D parse un fichier `.cub` (textures, couleurs, carte et position de départ), puis calcule les rayons de vue pour dessiner une perspective pseudo-3D. Le joueur peut se déplacer dans le labyrinthe; la variante bonus ajoute notamment une mini-carte et des contrôles complémentaires.

C’est un projet réalisé à deux avec **@qdam**. Il relie parsing, géométrie, calcul numérique et rendu graphique.

## 🧠 Notions travaillées

- ray casting, vecteurs et distance aux murs;
- lecture et validation d’une carte et de ses textures;
- buffers d’image et affichage pixel par pixel;
- boucle de rendu, clavier et événements;
- partage d’un projet C et intégration des contributions.

## 🛠️ Compiler et lancer

```sh
cd cub3d
make
./cub3D maps/map0.cub
```

La variante bonus se construit avec `make bonus`; les règles exactes et dépendances graphiques sont décrites dans le Makefile. Le dépôt contient une fiche de correction historique dans `cub3d/FichedecorrectionCUB3D.pdf`.

## 📅 Repère historique

Projet du Common Core réalisé en **2021**, validé le **28 août 2021**. Les résultats et captures présents ici sont ceux de cette version du projet.
