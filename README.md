# SistemskoProg

Ovaj direktorijum služi za učenje sistemskog programiranja na Linux operativnom sistemu,
sa fokusom na **procese** i **fajl sistem**. Ideja je da se standardni Unix alati
ponovo napišu u C-u, koristeći direktno sistemske pozive (`open`, `read`, `write`,
`close`, `fork`, `exec`, `wait`, ...) umjesto viših biblioteka, kako bi se razumjelo
šta se dešava "ispod haube".

Svaki alat se nalazi u svom poddirektorijumu sa `main.c` fajlom.

## Kompajliranje

```sh
gcc -o cat/cat cat/main.c
gcc -o echo/echo echo/main.c
```

## Implementirano

- [x] **cat** – ispisuje sadržaj jednog ili više fajlova (`open`, `read`, `write`)
- [x] **echo** – ispisuje argumente, uz podršku za varijable okruženja (`$HOME`, `$USER`, ...)

## Planirano

### Fajl sistem
- [ ] **touch** – kreiranje fajla / ažuriranje vremena izmjene
- [ ] **cp** – kopiranje fajla
- [ ] **mv** – premještanje / preimenovanje fajla (`rename`)
- [ ] **rm** – brisanje fajla (`unlink`)
- [ ] **mkdir** / **rmdir** – rad sa direktorijumima
- [ ] **ls** – listanje direktorijuma (`opendir`, `readdir`, `stat`)
- [ ] **stat** – prikaz metapodataka fajla (inode, prava, veličina, vremena)
- [ ] **ln** – hard i simbolički linkovi
- [ ] **chmod** – promjena prava pristupa
- [ ] **wc**, **head**, **tail** – obrada sadržaja fajla
- [ ] **pwd** / **cd** – rad sa trenutnim direktorijumom

### Procesi
- [ ] **fork / exec / wait** – osnovni primjeri kreiranja procesa
- [ ] **ps** – listanje procesa čitanjem `/proc`
- [ ] **kill** – slanje signala procesima
- [ ] **signali** – hvatanje i obrada signala (`sigaction`)
- [ ] **pipe** – komunikacija između procesa
- [ ] **shell** – jednostavan shell sa podrškom za pokretanje komandi, pipe (`|`) i preusmjeravanje (`>`, `<`)
