// Texts the port adds around the game, in the game's five languages. The game's own texts are in its files.
export const LANGUAGES = [[0, 'en', 'English', 'Action Man: Jungle Storm'], [2, 'nl', 'Nederlands', 'Action Man Jungle Storm'], [4, 'fr', 'Français', 'Action Man - Opération Jungle'], [5, 'it', 'Italiano', 'Action Man Missione Nella Giungla'], [7, 'es', 'Español', 'Action Man Tormenta Tropical']];
const T = {};
T.en = {
  dev: 'Developer tools and unreleased content', devHint: 'For the curious: left behind by the makers and never part of the game. Nothing here changes your progress.', devMonitor: 'Monitor text in missions (frame rate, sprites, sounds)',
  devFiles: 'Unused pictures and sounds', devFilesHint: 'Found on the CD-ROM; the game never opens these files.',
  choose: 'Choose your language', loading: 'Loading', starting: 'Starting…', restart: 'Start again', closed: 'Mission over. See you next time!',
  crashed: 'The game stopped: ', needSecure: 'This page needs HTTPS (or localhost) and a browser with SharedArrayBuffer.', noIsolation: 'This browser cannot start the game (no cross-origin isolation).', preparing: 'Preparing…',
  skip: 'Skip ⏭', skipTitle: 'Skip the film (E, tap, or X / Square on the controller)', paused: 'Paused', resume: 'Continue',
  mute: 'Sound on or off', full: 'Fullscreen', pause: 'Pause (Pause key)', settings: 'Settings',
  picture: 'Picture', sharp: 'Sharp pixels', smooth: 'Smooth', volume: 'Volume', padSpeed: 'Controller cursor speed',
  mouse: 'Mouse in a mission', follow: 'Action Man follows the pointer', capture: 'Captured, as in the original',
  smoothMotion: 'Smooth movement (more than 30 pictures a second)', showSkip: 'Show skip button', showFps: 'Show frame rate', showTouch: 'Show touch controls',
  hide: 'Hide all buttons (F9)', hideHint: 'To bring them back: F9, tap with three fingers at once, or hold Select/View on the controller.',
  controls: 'Controls', otherLanguage: 'Other language', erase: 'Erase saved progress', eraseAsk: 'Erase the progress and prizes of this language? The game starts again.', yes: 'Yes, erase', no: 'No',
  about: 'About this version', close: 'Close', print: 'Print', action: 'Action', extra: 'Extra', leave: 'Leave (Esc)',
  busy: (s) => `The server is busy. The game waits ${s} s and then goes on loading…`, failed: (f, w) => `${f} could not be loaded (${w}).`, noConnection: 'no connection', retry: 'Try again', retrying: 'Trying again…', noSave: 'This browser cannot store your progress.',
  controlsText: `Mouse: Action Man goes to the pointer. Any mouse button: action (shoot, hit, jump, climb). Space or Enter: extra action.
Arrow keys or WASD: move without the mouse.
Esc: leave the mission. F12: print the picture.
E: skip a film. Pause: pause. F9: hide all buttons.

Touch: drag on the picture or use the stick; a tap is the action. Two buttons: action and extra action.

Controller
Left stick, D-pad: move Action Man or the pointer
Right stick: pointer
A / Cross or R2: action, click
B / Circle: extra action in a mission, else back (Esc)
X / Square: skip a film, extra action
Y / Triangle: leave the mission (Esc)
Start: pause and settings
Hold Select / View: hide or show all buttons`,
  aboutText: `Action Man: Jungle Storm (Hasbro Interactive, 2000), made by Intelligent Games.

This is the original Windows program, translated to WebAssembly by a recompiler, with the files of the original CD-ROM in all five languages of the disc. New around it: the language screen, pause, touch and controller support, movement at the screen's own speed and full-window display.

Progress and settings stay in this browser, for each language apart.

Films: FFmpeg's Indeo 5 and Cinepak decoders (LGPL 2.1 or later).

A fan project without any tie to Hasbro. Action Man is a trademark of Hasbro.`,
};
T.nl = {
  dev: 'Ontwikkelaarstools en onuitgebrachte inhoud', devHint: 'Voor nieuwsgierigen: achtergelaten door de makers en nooit deel van het spel. Je voortgang verandert hier niet door.', devMonitor: 'Meettekst in missies (beeldsnelheid, sprites, geluiden)',
  devFiles: 'Ongebruikte plaatjes en geluiden', devFilesHint: 'Gevonden op de cd-rom; het spel opent deze bestanden nooit.',
  choose: 'Kies je taal', loading: 'Laden', starting: 'Starten…', restart: 'Opnieuw starten', closed: 'Missie voorbij. Tot de volgende keer!',
  crashed: 'Het spel is gestopt: ', needSecure: 'Deze pagina heeft HTTPS (of localhost) nodig en een browser met SharedArrayBuffer.', noIsolation: 'Deze browser kan het spel niet starten (geen cross-origin isolation).', preparing: 'Voorbereiden…',
  skip: 'Overslaan ⏭', skipTitle: 'Film overslaan (E, tik, of X / vierkant op de controller)', paused: 'Gepauzeerd', resume: 'Verder spelen',
  mute: 'Geluid aan of uit', full: 'Volledig scherm', pause: 'Pauze (Pause-toets)', settings: 'Instellingen',
  picture: 'Beeld', sharp: 'Scherpe pixels', smooth: 'Vloeiend', volume: 'Volume', padSpeed: 'Snelheid controller-aanwijzer',
  mouse: 'Muis in een missie', follow: 'Action Man volgt de aanwijzer', capture: 'Vastgehouden, zoals in het origineel',
  smoothMotion: 'Vloeiende beweging (meer dan 30 beelden per seconde)', showSkip: 'Toon knop Overslaan', showFps: 'Toon beeldsnelheid', showTouch: 'Toon aanraakknoppen',
  hide: 'Verberg alle knoppen (F9)', hideHint: 'Terughalen: F9, tik met drie vingers tegelijk, of houd Select/View op de controller ingedrukt.',
  controls: 'Besturing', otherLanguage: 'Andere taal', erase: 'Voortgang wissen', eraseAsk: 'De voortgang en prijzen van deze taal wissen? Het spel start opnieuw.', yes: 'Ja, wissen', no: 'Nee',
  about: 'Over deze versie', close: 'Sluiten', print: 'Afdrukken', action: 'Actie', extra: 'Extra', leave: 'Weggaan (Esc)',
  busy: (s) => `De server is even druk. Het spel wacht ${s} s en laadt dan verder…`, failed: (f, w) => `${f} kon niet geladen worden (${w}).`, noConnection: 'geen verbinding', retry: 'Opnieuw proberen', retrying: 'Opnieuw proberen…', noSave: 'Deze browser kan je voortgang niet bewaren.',
  controlsText: `Muis: Action Man gaat naar de aanwijzer. Elke muisknop: actie (schieten, slaan, springen, klimmen). Spatie of Enter: extra actie.
Pijltjestoetsen of WASD: bewegen zonder muis.
Esc: missie verlaten. F12: beeld afdrukken.
E: film overslaan. Pause: pauze. F9: alle knoppen verbergen.

Aanraken: sleep over het beeld of gebruik de stick; een tik is de actie. Twee knoppen: actie en extra actie.

Controller
Linkerstick, D-pad: Action Man of de aanwijzer bewegen
Rechterstick: aanwijzer
A / kruisje of R2: actie, klikken
B / rondje: extra actie in een missie, anders terug (Esc)
X / vierkant: film overslaan, extra actie
Y / driehoek: missie verlaten (Esc)
Start: pauze en instellingen
Select / View vasthouden: alle knoppen verbergen of tonen`,
  aboutText: `Action Man Jungle Storm (Hasbro Interactive, 2000), gemaakt door Intelligent Games.

Dit is het originele Windows-programma, door een recompiler vertaald naar WebAssembly, met de bestanden van de originele cd-rom in alle vijf talen van de schijf. Nieuw eromheen: het taalscherm, pauze, aanraken en controllers, beweging op de snelheid van je scherm en beeldvullende weergave.

Voortgang en instellingen blijven in deze browser, voor elke taal apart.

Films: de Indeo 5- en Cinepak-decoders van FFmpeg (LGPL 2.1 of later).

Een fanproject zonder band met Hasbro. Action Man is een handelsmerk van Hasbro.`,
};
T.fr = {
  dev: 'Outils de développement et contenu inédit', devHint: 'Pour les curieux : laissé par les créateurs, jamais présent dans le jeu. Rien ici ne modifie ta progression.', devMonitor: 'Texte de contrôle en mission (images par seconde, sprites, sons)',
  devFiles: 'Images et sons inutilisés', devFilesHint: 'Trouvés sur le CD-ROM ; le jeu n’ouvre jamais ces fichiers.',
  choose: 'Choisis ta langue', loading: 'Chargement', starting: 'Démarrage…', restart: 'Recommencer', closed: 'Mission terminée. À bientôt !',
  crashed: 'Le jeu s’est arrêté : ', needSecure: 'Cette page exige HTTPS (ou localhost) et un navigateur avec SharedArrayBuffer.', noIsolation: 'Ce navigateur ne peut pas lancer le jeu (pas d’isolation cross-origin).', preparing: 'Préparation…',
  skip: 'Passer ⏭', skipTitle: 'Passer le film (E, toucher, ou X / Carré sur la manette)', paused: 'Pause', resume: 'Continuer',
  mute: 'Son activé ou coupé', full: 'Plein écran', pause: 'Pause (touche Pause)', settings: 'Réglages',
  picture: 'Image', sharp: 'Pixels nets', smooth: 'Lissée', volume: 'Volume', padSpeed: 'Vitesse du curseur à la manette',
  mouse: 'Souris en mission', follow: 'Action Man suit le pointeur', capture: 'Capturée, comme dans l’original',
  smoothMotion: 'Mouvement fluide (plus de 30 images par seconde)', showSkip: 'Afficher le bouton Passer', showFps: 'Afficher la fréquence d’images', showTouch: 'Afficher les commandes tactiles',
  hide: 'Masquer tous les boutons (F9)', hideHint: 'Pour les retrouver : F9, touche l’écran avec trois doigts à la fois, ou maintiens Select/View sur la manette.',
  controls: 'Commandes', otherLanguage: 'Autre langue', erase: 'Effacer la progression', eraseAsk: 'Effacer la progression et les prix de cette langue ? Le jeu redémarre.', yes: 'Oui, effacer', no: 'Non',
  about: 'À propos de cette version', close: 'Fermer', print: 'Imprimer', action: 'Action', extra: 'Extra', leave: 'Quitter (Échap)',
  busy: (s) => `Le serveur est occupé. Le jeu attend ${s} s puis continue le chargement…`, failed: (f, w) => `Impossible de charger ${f} (${w}).`, noConnection: 'pas de connexion', retry: 'Réessayer', retrying: 'Nouvel essai…', noSave: 'Ce navigateur ne peut pas garder ta progression.',
  controlsText: `Souris : Action Man va vers le pointeur. Tout bouton de la souris : action (tirer, frapper, sauter, grimper). Espace ou Entrée : action supplémentaire.
Flèches ou WASD : bouger sans la souris.
Échap : quitter la mission. F12 : imprimer l’image.
E : passer un film. Pause : pause. F9 : masquer tous les boutons.

Tactile : glisse sur l’image ou utilise le stick ; toucher brièvement déclenche l’action. Deux boutons : action et action supplémentaire.

Manette
Stick gauche, croix : déplacer Action Man ou le pointeur
Stick droit : pointeur
A / Croix ou R2 : action, clic
B / Rond : action supplémentaire en mission, sinon retour (Échap)
X / Carré : passer un film, action supplémentaire
Y / Triangle : quitter la mission (Échap)
Start : pause et réglages
Select / View maintenu : masquer ou afficher tous les boutons`,
  aboutText: `Action Man - Opération Jungle (Hasbro Interactive, 2000), réalisé par Intelligent Games.

C’est le programme Windows d’origine, traduit en WebAssembly par un recompilateur, avec les fichiers du CD-ROM original dans les cinq langues du disque. Nouveau autour du jeu : l’écran des langues, la pause, le tactile et les manettes, le mouvement à la vitesse de ton écran et l’affichage dans toute la fenêtre.

La progression et les réglages restent dans ce navigateur, séparément pour chaque langue.

Films : décodeurs Indeo 5 et Cinepak de FFmpeg (LGPL 2.1 ou ultérieure).

Projet de fans sans lien avec Hasbro. Action Man est une marque de Hasbro.`,
};
T.it = {
  dev: 'Strumenti di sviluppo e contenuti inediti', devHint: 'Per i curiosi: lasciati dagli autori e mai parte del gioco. Niente qui cambia i tuoi progressi.', devMonitor: 'Testo di controllo nelle missioni (fotogrammi, sprite, suoni)',
  devFiles: 'Immagini e suoni non usati', devFilesHint: 'Trovati nel CD-ROM; il gioco non apre mai questi file.',
  choose: 'Scegli la lingua', loading: 'Caricamento', starting: 'Avvio…', restart: 'Ricomincia', closed: 'Missione finita. Alla prossima!',
  crashed: 'Il gioco si è fermato: ', needSecure: 'Questa pagina richiede HTTPS (o localhost) e un browser con SharedArrayBuffer.', noIsolation: 'Questo browser non può avviare il gioco (manca l’isolamento cross-origin).', preparing: 'Preparazione…',
  skip: 'Salta ⏭', skipTitle: 'Salta il filmato (E, tocco, o X / Quadrato sul controller)', paused: 'In pausa', resume: 'Continua',
  mute: 'Audio attivo o disattivo', full: 'Schermo intero', pause: 'Pausa (tasto Pausa)', settings: 'Impostazioni',
  picture: 'Immagine', sharp: 'Pixel nitidi', smooth: 'Morbida', volume: 'Volume', padSpeed: 'Velocità del cursore con il controller',
  mouse: 'Mouse in missione', follow: 'Action Man segue il puntatore', capture: 'Catturato, come nell’originale',
  smoothMotion: 'Movimento fluido (più di 30 immagini al secondo)', showSkip: 'Mostra il pulsante Salta', showFps: 'Mostra i fotogrammi al secondo', showTouch: 'Mostra i comandi a sfioramento',
  hide: 'Nascondi tutti i pulsanti (F9)', hideHint: 'Per farli tornare: F9, tocca con tre dita insieme, o tieni premuto Select/View sul controller.',
  controls: 'Comandi', otherLanguage: 'Altra lingua', erase: 'Cancella i progressi', eraseAsk: 'Cancellare i progressi e i premi di questa lingua? Il gioco ricomincia.', yes: 'Sì, cancella', no: 'No',
  about: 'Informazioni su questa versione', close: 'Chiudi', print: 'Stampa', action: 'Azione', extra: 'Extra', leave: 'Esci (Esc)',
  busy: (s) => `Il server è occupato. Il gioco aspetta ${s} s e poi continua a caricare…`, failed: (f, w) => `Impossibile caricare ${f} (${w}).`, noConnection: 'nessuna connessione', retry: 'Riprova', retrying: 'Nuovo tentativo…', noSave: 'Questo browser non può conservare i tuoi progressi.',
  controlsText: `Mouse: Action Man va verso il puntatore. Qualsiasi pulsante del mouse: azione (sparare, colpire, saltare, arrampicarsi). Spazio o Invio: azione extra.
Frecce o WASD: muoversi senza mouse.
Esc: lasciare la missione. F12: stampare l’immagine.
E: saltare un filmato. Pausa: pausa. F9: nascondere tutti i pulsanti.

Tocco: trascina sull’immagine o usa lo stick; un tocco breve è l’azione. Due pulsanti: azione e azione extra.

Controller
Stick sinistro, croce: muovere Action Man o il puntatore
Stick destro: puntatore
A / Croce o R2: azione, clic
B / Cerchio: azione extra in missione, altrimenti indietro (Esc)
X / Quadrato: saltare un filmato, azione extra
Y / Triangolo: lasciare la missione (Esc)
Start: pausa e impostazioni
Select / View tenuto premuto: nascondere o mostrare tutti i pulsanti`,
  aboutText: `Action Man Missione Nella Giungla (Hasbro Interactive, 2000), realizzato da Intelligent Games.

È il programma Windows originale, tradotto in WebAssembly da un ricompilatore, con i file del CD-ROM originale in tutte e cinque le lingue del disco. Di nuovo intorno al gioco: la schermata delle lingue, la pausa, il tocco e i controller, il movimento alla velocità dello schermo e la visualizzazione a tutta finestra.

Progressi e impostazioni restano in questo browser, separati per ogni lingua.

Filmati: decodificatori Indeo 5 e Cinepak di FFmpeg (LGPL 2.1 o successiva).

Un progetto di appassionati senza legami con Hasbro. Action Man è un marchio di Hasbro.`,
};
T.es = {
  dev: 'Herramientas de desarrollo y contenido inédito', devHint: 'Para curiosos: lo dejaron los creadores y nunca formó parte del juego. Nada de esto cambia tu progreso.', devMonitor: 'Texto de control en las misiones (imágenes por segundo, sprites, sonidos)',
  devFiles: 'Imágenes y sonidos sin usar', devFilesHint: 'Están en el CD-ROM; el juego nunca abre estos archivos.',
  choose: 'Elige tu idioma', loading: 'Cargando', starting: 'Iniciando…', restart: 'Empezar de nuevo', closed: 'Misión terminada. ¡Hasta la próxima!',
  crashed: 'El juego se ha detenido: ', needSecure: 'Esta página necesita HTTPS (o localhost) y un navegador con SharedArrayBuffer.', noIsolation: 'Este navegador no puede iniciar el juego (sin aislamiento de origen cruzado).', preparing: 'Preparando…',
  skip: 'Saltar ⏭', skipTitle: 'Saltar la película (E, un toque, o X / Cuadrado en el mando)', paused: 'En pausa', resume: 'Continuar',
  mute: 'Sonido sí o no', full: 'Pantalla completa', pause: 'Pausa (tecla Pausa)', settings: 'Ajustes',
  picture: 'Imagen', sharp: 'Píxeles nítidos', smooth: 'Suave', volume: 'Volumen', padSpeed: 'Velocidad del cursor con el mando',
  mouse: 'Ratón en una misión', follow: 'Action Man sigue el puntero', capture: 'Capturado, como en el original',
  smoothMotion: 'Movimiento fluido (más de 30 imágenes por segundo)', showSkip: 'Mostrar el botón Saltar', showFps: 'Mostrar imágenes por segundo', showTouch: 'Mostrar controles táctiles',
  hide: 'Ocultar todos los botones (F9)', hideHint: 'Para recuperarlos: F9, toca con tres dedos a la vez, o mantén pulsado Select/View en el mando.',
  controls: 'Controles', otherLanguage: 'Otro idioma', erase: 'Borrar el progreso', eraseAsk: '¿Borrar el progreso y los premios de este idioma? El juego empieza de nuevo.', yes: 'Sí, borrar', no: 'No',
  about: 'Acerca de esta versión', close: 'Cerrar', print: 'Imprimir', action: 'Acción', extra: 'Extra', leave: 'Salir (Esc)',
  busy: (s) => `El servidor está ocupado. El juego espera ${s} s y luego sigue cargando…`, failed: (f, w) => `No se pudo cargar ${f} (${w}).`, noConnection: 'sin conexión', retry: 'Reintentar', retrying: 'Reintentando…', noSave: 'Este navegador no puede guardar tu progreso.',
  controlsText: `Ratón: Action Man va hacia el puntero. Cualquier botón del ratón: acción (disparar, golpear, saltar, trepar). Espacio o Intro: acción extra.
Flechas o WASD: moverse sin ratón.
Esc: salir de la misión. F12: imprimir la imagen.
E: saltar una película. Pausa: pausa. F9: ocultar todos los botones.

Táctil: arrastra sobre la imagen o usa el stick; un toque breve es la acción. Dos botones: acción y acción extra.

Mando
Stick izquierdo, cruceta: mover a Action Man o el puntero
Stick derecho: puntero
A / Cruz o R2: acción, clic
B / Círculo: acción extra en una misión, si no volver (Esc)
X / Cuadrado: saltar una película, acción extra
Y / Triángulo: salir de la misión (Esc)
Start: pausa y ajustes
Mantener Select / View: ocultar o mostrar todos los botones`,
  aboutText: `Action Man Tormenta Tropical (Hasbro Interactive, 2000), hecho por Intelligent Games.

Es el programa original de Windows, traducido a WebAssembly por un recompilador, con los archivos del CD-ROM original en los cinco idiomas del disco. Nuevo a su alrededor: la pantalla de idiomas, la pausa, los controles táctiles y de mando, el movimiento a la velocidad de tu pantalla y la imagen a toda la ventana.

El progreso y los ajustes se quedan en este navegador, por separado para cada idioma.

Películas: decodificadores Indeo 5 y Cinepak de FFmpeg (LGPL 2.1 o posterior).

Un proyecto de aficionados sin relación con Hasbro. Action Man es una marca de Hasbro.`,
};
export const TEXTS = T;
