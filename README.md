# Sedmica 12: Višedimenzionalni nizovi

Ove sedmice radimo s dvodimenzionalnim nizovima, odnosno matricama. Vježbamo pristup elementu pomoću reda i kolone, prolazak kroz matricu, obradu redova, kolona i dijagonala te prenos matrice u funkciju. Zadaci 04–06 prilagođavaju ideje iz prošlogodišnjih zadataka s nizovima na matrice. Primjeri koriste C++23.

## Git koraci

Kao u sedmici 11, početni neparni `step` sadrži pripremljen `main()` i dio `TODO`, a naredni parni `step` rješenje. Zadaci 01–07 prvo pokazuju riješeni primjer koncepta, a zatim samostalni dio u istom fajlu. Zadaci 08–10 su dodatna samostalna vježba. `main` sadrži sve riješene zadatke i ova objašnjenja. Za vlastiti pokušaj napravite granu, na primjer `git switch -c moj-pokusaj step-3`.

| Zadatak | Početak | Rješenje |
| --- | --- | --- |
| 01: indeksi matrice | `step-1` | `step-2` |
| 02: minimum i maksimum reda | `step-3` | `step-4` |
| 03: minimum i maksimum kolone | `step-5` | `step-6` |
| 04: prosjek pozitivnih | `step-7` | `step-8` |
| 05: zamjena minimuma i maksimuma | `step-9` | `step-10` |
| 06: broj pojavljivanja | `step-11` | `step-12` |
| 07: dijagonale | `step-13` | `step-14` |
| 08: transponovanje | `step-15` | `step-16` |
| 09: strogo rastući redovi | `step-17` | `step-18` |
| 10: zbir matrica | `step-19` | `step-20` |

## Kako radimo

Otvorite `week-12` u CLionu kao CMake projekt. Svaki numerisani `.cpp` fajl ima zaseban cilj istog imena. Privremeni `return 0;`, `return false;` ili prazno tijelo funkcije označava dio koji treba dopuniti. Isprobajte primjere prije prelaska na naredni Git korak. U svim petljama i granama `if` pišite tijelo unutar vitičastih zagrada `{}`, čak i kada ima samo jednu naredbu.

Elementu pristupamo kao `matrica[red][kolona]`. Indeksi počinju od `0`: matrica `2 × 3` ima redove `0` i `1`, te kolone `0`, `1` i `2`. U parametru običnog dvodimenzionalnog niza mora biti poznat broj kolona, na primjer `const int matrica[][3]`. Broj redova se može prenijeti zasebnim parametrom. U zadatku 04 unesene dimenzije mogu biti manje od kapaciteta `10 × 10`, pa petlje obilaze samo unesene elemente.

Za rad iz terminala, na primjer:

```sh
c++ -std=c++23 04_prosjek_pozitivnih.cpp -o /tmp/04_prosjek_pozitivnih
printf '2 3\n-2 3 0\n5 -1 1\n' | /tmp/04_prosjek_pozitivnih
```

## Plan rada: tri časa po 45 minuta

| Čas | Minute | Aktivnost |
| --- | --- | --- |
| 1 | 0–12 | 01: indeksi i prolazak kroz sve elemente. |
| 1 | 12–30 | 02: minimum i maksimum jednog reda. |
| 1 | 30–45 | 03: isti postupak za jednu kolonu. |
| 2 | 0–20 | 04: unos matrice, pozitivan element i prosjek. |
| 2 | 20–45 | 05: koordinate minimuma i maksimuma; zamjena. |
| 3 | 0–18 | 06: pretraga i brojanje svih pojavljivanja. |
| 3 | 18–38 | 07: glavna i sporedna dijagonala. |
| 3 | 38–45 | Kratka provjera indeksa i graničnih slučajeva. |

Minutaža je okvirna. Zadaci 08–10 služe za dodatnu vježbu nakon osnovnih sedam zadataka.

## 01. Indeksi matrice

U [01_indeksi_matrice.cpp](01_indeksi_matrice.cpp) data je matrica `2 × 3`. Prije pokretanja pronađite `matrica[1][2]` i prebrojte parne elemente. `brojParnih` pokazuje dvije ugniježđene petlje.

**Samostalno (`step-1` → `step-2`):** Dopunite `brojNegativnih`. Očekivani ispis je `Element [1][2]: -1`, `Broj parnih: 3` i `Broj negativnih: 2`. **Pitanje:** Koji je posljednji dopušteni indeks kolone?

## 02. Minimum i maksimum reda

U [02_min_max_reda.cpp](02_min_max_reda.cpp) `najmanjiURedu` drži indeks reda stalnim i prolazi po kolonama. Prije pokretanja nađite najmanji i najveći element svakog reda.

**Samostalno (`step-3` → `step-4`):** Dopunite `najveciURedu` po uzoru na dati primjer za minimum. Počnite od prvog elementa zadanog reda. Očekivani ispis je:

```text
Red 0: min 0, max 3
Red 1: min -1, max 5
Red 2: min 1, max 4
```

**Pitanje:** Zašto `matrica[red][0]` može biti početni kandidat? Koji indeks se mijenja u petlji?

## 03. Minimum i maksimum kolone

U [03_min_max_kolone.cpp](03_min_max_kolone.cpp) `najmanjiUKoloni` drži indeks kolone stalnim i prolazi po redovima. Uporedite ga s prethodnim zadatkom: petlja sada mijenja **red**.

**Samostalno (`step-5` → `step-6`):** Dopunite `najveciUKoloni` po uzoru na primjer. Počnite od elementa u prvom redu zadane kolone. Očekivani ispis je:

```text
Kolona 0: min 2, max 4
Kolona 1: min -1, max 7
Kolona 2: min 1, max 5
Kolona 3: min 0, max 6
```

**Pitanje:** Zašto početni element pišemo `matrica[0][kolona]`, a ne `matrica[kolona][0]`?

## 04. Prosjek pozitivnih elemenata

U [04_prosjek_pozitivnih.cpp](04_prosjek_pozitivnih.cpp) unesite dimenzije od `1` do `10` i elemente od `-1000` do `1000`. `brojPozitivnih` već pokazuje uslov `> 0`; nula nije pozitivan broj.

**Samostalno (`step-7` → `step-8`):** Dopunite `prosjekPozitivnih`. Saberite samo pozitivne elemente, podijelite njihovim brojem i vratite `0` ako ih nema. Rezultat je realan broj.

| Ulaz | Broj pozitivnih | Prosjek |
| --- | ---: | ---: |
| `2 3 -2 3 0 5 -1 1` | `3` | `3` |
| `1 3 -4 0 -2` | `0` | `0` |
| `1 2 1 2` | `2` | `1.5` |

**Pitanje:** Zašto prije dijeljenja provjeravamo broj pozitivnih elemenata?

## 05. Zamjena minimuma i maksimuma

U [05_zamijeni_min_max.cpp](05_zamijeni_min_max.cpp) `ispisi` pokazuje prolazak kroz redove i kolone. Minimum `-2` je u prvom redu, a maksimum `9` u drugom redu.

**Samostalno (`step-9` → `step-10`):** Dopunite `zamijeniMinMax`. Pronađite minimum i maksimum matrice i zamijenite njihova mjesta, bez dodatne matrice. Ovaj put promijeniće se oba reda. Očekivani ispis poslije zamjene je:

```text
Poslije:
4 8 9
7 5 -2
```

**Pitanje:** Zašto za svaki ekstrem čuvamo i red i kolonu? Šta se događa ako su svi elementi jednaki?

**Ako zapnete:** Počnite s minimumom i maksimumom na `[0][0]`. Pri prolasku kroz matricu za novu najmanju ili najveću vrijednost zapamtite oba indeksa. Tek kada završite pretragu, zamijenite pronađena dva elementa pomoću jedne pomoćne varijable.

## 06. Broj pojavljivanja

U [06_broj_pojavljivanja.cpp](06_broj_pojavljivanja.cpp) unesite `x`. Funkcija `sadrzi` staje čim ga pronađe.

**Samostalno (`step-11` → `step-12`):** Dopunite `brojPojavljivanja` tako da obiđe cijelu matricu. Za `x = 2` ispis je `Sadrzi: da` i `Pojavljivanja: 5`; za `x = 8` ispis je `Sadrzi: ne` i `Pojavljivanja: 0`. **Pitanje:** Zašto brojanje ne staje pri prvom nalazu?

## 07. Dijagonale

U [07_dijagonale.cpp](07_dijagonale.cpp) `zbirGlavne` prolazi kroz `[0][0]`, `[1][1]` i `[2][2]`.

**Samostalno (`step-13` → `step-14`):** Dopunite `zbirSporedne` koristeći `[0][2]`, `[1][1]` i `[2][0]`. Očekivano je `Glavna: 15` i `Sporedna: 15`. **Pitanje:** Zašto se središnji element nalazi na obje dijagonale?

## 08. Dodatna vježba: transponovanje

U [08_transponovanje.cpp](08_transponovanje.cpp) dopunite `transponuj`. Matrica `2 × 3` prelazi u drugu matricu `3 × 2`: `rezultat[kolona][red] = izvor[red][kolona]`. Pokušajte na `step-15`, pa provjerite `step-16`. Očekivani ispis je:

```text
1 4
2 5
3 6
```

## 09. Dodatna vježba: strogo rastući redovi

U [09_rastuci_redovi.cpp](09_rastuci_redovi.cpp) dopunite `strogoRastuciRed` i `brojRastucihRedova`. Svaki sljedeći element reda mora biti veći od prethodnog; jednakost prekida rast. Očekivano je `Rastucih redova: 2`. Pokušajte na `step-17`, pa provjerite `step-18`.

## 10. Dodatna vježba: zbir matrica

U [10_zbir_matrica.cpp](10_zbir_matrica.cpp) dopunite `saberiMatrice`: svaki element rezultata je zbir elemenata na istoj poziciji u matricama `a` i `b`. Sve tri matrice imaju dimenzije `2 × 3`. Očekivani ispis su dva reda `7 7 7`. Pokušajte na `step-19`, pa provjerite `step-20`.

## Kratka provjera

1. Koliko elemenata ima matrica `3 × 4`? Koji su posljednji dopušteni indeksi?
2. Kako se razlikuje prolazak kroz jedan red od prolaska kroz jednu kolonu?
3. Zašto `const int matrica[][4]` ima upisan broj kolona, ali ne i broj redova?
4. Za matricu `{{1, 2}, {3, 4}}` odredite zbirove glavne i sporedne dijagonale.
5. U debuggeru pratite `red`, `kolona`, `zbir` i `broj` u zadatku 04 za ulaz `1 2 1 2`.

## Objašnjenja rješenja

**01.** Dvije petlje obilaze šest elemenata. Posljednja dopuštena kolona ima indeks `2`; parni su `4`, `-2` i `0`, a negativni `-2` i `-1`.

**02–03.** U jednom redu mijenja se kolona, a u jednoj koloni red. Početni minimum i maksimum su prvi element zadanog reda ili kolone; svaki naredni element se poredi s trenutnim kandidatom.

**04.** Funkcija dijeli zbir pozitivnih njihovim brojem. Ako je broj nula, vraća `0` prije dijeljenja. `static_cast<double>` daje realan rezultat.

**05.** Za svaku krajnju vrijednost čuvaju se oba indeksa. Poređenje sa `<` i `>` čuva prvo pojavljivanje. Ako su svi elementi jednaki, zamjena istog mjesta ne mijenja matricu.

**06.** Provjera postojanja može stati na prvom nalazu. Brojanje mora pregledati sve elemente.

**07.** Na glavnoj dijagonali su `[i][i]`, a na sporednoj `[i][velicina - 1 - i]`.

**08–10.** Transponovanje zamjenjuje uloge reda i kolone. Strogi rast traži `<` između svakog para susjeda. Pri sabiranju matrica oba indeksa ostaju ista u oba sabirka i rezultatu.
