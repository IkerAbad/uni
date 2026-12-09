# Grado en Ingeniería Informática — Universidad de La Rioja

Código y prácticas del grado. Este repositorio contiene únicamente lo que se compila o se
ejecuta; los apuntes y el material de lectura viven fuera.

## Curso 2026-27 — Primero

| Asignatura | Carpeta | Lenguaje / herramienta |
|---|---|---|
| Metodología de la programación | `metodologia-programacion` | C++17 |
| Cálculo matricial y vectorial | `calculo-matricial` | SageMath sobre Jupyter |
| Cálculo infinitesimal | `calculo-infinitesimal` | SageMath sobre Jupyter |
| Matemática discreta | `matematica-discreta` | SageMath sobre Jupyter |
| Sistemas informáticos | `sistemas-informaticos` | CPUSim |
| Tecnología de la programación | `tecnologia-programacion` | C++17 |
| Estructura de computadores | `estructura-computadores` | — |
| Bases de datos | `bases-de-datos` | SQL |

Las asignaturas sin componente de programación aparecen con «—» en la columna de herramienta.

## Qué hay ahora

- `metodologia-programacion`: 74 ejercicios en C++, agrupados por tema (T1 a T5) y dentro de cada uno las prácticas `P<n>` y los ejercicios propuestos `EP`/`ER`. 67 compilan con g++ en C++17; los otros 7 son dos volcados de teoría sin `main` (P2) y cinco enunciados con huecos (`........`) sin completar (P6, P7 y P8). Parte del código de partida es de los profesores y así consta en sus cabeceras. Cada ejercicio trae su proyecto de Code::Blocks (`.cbp`).
- `sistemas-informaticos`: prácticas de HTML y CSS (`HTMLyCSS`) y un trabajo en grupo de tres personas (`TrabajoGrupal`) sobre almacenamiento, con ocho páginas en español y su versión en inglés.
- El resto de carpetas están preparadas y vacías.

## Entorno

- **Compilador:** g++ (MSYS2 / UCRT64), C++17, con `-Wall -Wextra`
- **Editor:** Code::Blocks 25.03 (entorno del curso; en el examen se usa el escritorio virtual
  del campus, que ya lo trae). VS Code también vale; su carpeta `.vscode/` es local y está
  ignorada por git, así que no se sube.

## Estructura

```
asignatura/
├── Ejercicios/          práctica personal: pruebas y ejercicios sueltos, no se entrega
├── Practicas SageMath/  cuadernos .ipynb de los grupos informáticos
└── Entregas/            solo trabajo propio acabado, cuando toca subirlo al aula virtual
```

Dentro de `metodologia-programacion/Ejercicios/` los ejercicios van agrupados por tema:

```
Ejercicios/
├── T1_entorno/               P1/
├── T2_control/               P2/  P3/  P4/  EP/
├── T3_secuencial/            P5/  EP/
├── T4_subprogramas/          P6/  EP/
├── T5_vectores_registros/    P7/  P8/  EP/  ER/
├── Examenes/                 simulacros y pruebas cronometradas
└── Pruebas/                  fragmentos sueltos que no son de ningún ejercicio
```

- `P<n>` es una práctica del profesor, con su número.
- `EP` son los ejercicios propuestos del tema, sacados de los PDF de teoría.
- `ER`, solo en el Tema 5, son los ejercicios propuestos de registros, que van aparte de los de vectores.

Cada proyecto es una carpeta con su `main.cpp` y su `.cbp`, y el nombre lleva delante el tema y la
práctica (`T2_P4_08_primo` = tema 2, práctica 4, programa 8).

## Convenciones

- Un commit por ejercicio o práctica terminada
- Los binarios no se versionan (ver `.gitignore`)
- Código comentado en español
- Sin líneas en blanco consecutivas ni líneas en blanco antes de una llave de cierre
- Todo cambio va por rama y pull request, con merge a `main`

## Licencia

Sin licencia por ahora: el repositorio mezcla mi trabajo con código de partida de los profesores y con un trabajo hecho en grupo, así que no puedo publicarlo todo bajo una misma licencia.

---

# Computer Science degree — University of La Rioja (English)

Code and practicals for the degree. This repository holds only what is compiled or run; notes and reading material live elsewhere.

## Academic year 2026-27 — First year

| Subject | Folder | Language / tool |
|---|---|---|
| Programming methodology | `metodologia-programacion` | C++17 |
| Matrix and vector calculus | `calculo-matricial` | SageMath on Jupyter |
| Computer systems | `sistemas-informaticos` | CPUSim |
| Programming technology | `tecnologia-programacion` | C++17 |
| Computer architecture | `estructura-computadores` | — |
| Databases | `bases-de-datos` | SQL |

Subjects with no programming component are listed with “—” in the tool column.

## What is here now

- `metodologia-programacion`: 74 C++ exercises, grouped by topic (T1 to T5), and inside each one the practicals `P<n>` and the proposed exercises `EP`/`ER`. 67 build with g++ in C++17; the other 7 are two theory dumps with no `main` (P2) and five exercise sheets with blanks (`........`) I have not completed (P6, P7 and P8). Some of the starting code comes from the teachers, as the file headers say. Each exercise includes its Code::Blocks project (`.cbp`).
- `sistemas-informaticos`: HTML and CSS practicals (`HTMLyCSS`) and a group project by three people (`TrabajoGrupal`) about storage, with eight pages in Spanish and an English version.
- The remaining folders are set up and empty.

## Environment

- **Compiler:** g++ (MSYS2 / UCRT64), C++17, with `-Wall -Wextra`
- **Editor:** Code::Blocks 25.03 (the course environment; in the exam the campus virtual desktop is used, which already has it). VS Code works too; its `.vscode/` folder is local and git-ignored, so it is not uploaded.

## Structure

```
subject/
├── Ejercicios/  personal practice: tests and loose exercises, not handed in
└── Entregas/    only finished own work, when it is due on the virtual classroom
```

Inside `metodologia-programacion/Ejercicios/` the exercises are grouped by topic:

```
Ejercicios/
├── T1_entorno/               P1/
├── T2_control/               P2/  P3/  P4/  EP/
├── T3_secuencial/            P5/  EP/
├── T4_subprogramas/          P6/  EP/
├── T5_vectores_registros/    P7/  P8/  EP/  ER/
├── Examenes/                 mock exams and timed tests
└── Pruebas/                  loose snippets that belong to no exercise
```

- `P<n>` is a teacher's practical, keeping its number.
- `EP` are the topic's proposed exercises, taken from the theory PDFs.
- `ER`, only in topic 5, are the proposed exercises on records, kept apart from the vectors ones.

Each project is a folder with its `main.cpp` and its `.cbp`, and the name carries the topic and the
practical in front (`T2_P4_08_primo` = topic 2, practical 4, program 8).

## Conventions

- One commit per finished exercise or practical
- Binaries are not versioned (see `.gitignore`)
- Code commented in Spanish
- No consecutive blank lines, and no blank line before a closing brace
- Every change goes through a branch and a pull request, merged into `main`

## License

No license for now: the repository mixes my work with starting code from the teachers and with a group project, so I cannot publish it all under a single license.

