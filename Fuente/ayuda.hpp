#pragma once
#include "markdown.hpp"
// UTF-16 for Win32. Keep key names identical to the accelerator dispatch table.
inline constexpr wchar_t southernQuechuaName[]=L"Urin qichwa, hukllachasqa";
inline int uiLanguage=0;
inline const wchar_t* tx(const wchar_t* es,const wchar_t* en,const wchar_t* qu){
    return uiLanguage==1?en:uiLanguage==2?qu:es;
}
inline std::wstring manual(const md::ScriptWords& words=md::defaultWords){
    std::wstring s=L"# Qillqay  ·  ";
    s+=tx(L"Guía y atajos",L"Guide and shortcuts",L"Yanapay, utqhay ñankuna");
    s+=L"\n";
    auto title=[&](const wchar_t* es,const wchar_t* en,const wchar_t* qu){s+=L"\n## ";s+=tx(es,en,qu);s+=L"\n";};
    auto row=[&](const wchar_t* key,const wchar_t* es,const wchar_t* en,const wchar_t* qu){
        if(*key){s+=L"**";s+=key;s+=L"**    ";}
        s+=tx(es,en,qu);s+=L"\n";
    };
    row(L"Ctrl+N",L"Nuevo      **Ctrl+O** Abrir      **Ctrl+F** Buscar      **Ctrl+F1** Guía rápida",L"New      **Ctrl+O** Open      **Ctrl+F** Find      **Ctrl+F1** Quick guide",L"Musuq      **Ctrl+O** Kichay      **Ctrl+F** Maskhay      **Ctrl+F1** Utqhay yanapay");
    row(tx(L"Ctrl + clic",L"Ctrl + click",L"Ctrl + clic"),L"[Imágenes](#imágenes)  ·  [Tablas](#tablas)  ·  [Enlaces](#enlaces)  ·  [Formato](#formato)  ·  [Vistas](#edición-y-vistas)  ·  [Temas](#temas)  ·  [Modo guion](#modo-guion)",L"[Images](#images)  ·  [Tables](#tables)  ·  [Links](#links)  ·  [Formatting](#formatting)  ·  [Views](#editing-and-views)  ·  [Themes](#themes)  ·  [Script mode](#script-mode)",L"[Siq’ikuna](#siqikuna)  ·  [Llikachasqakuna](#llikachasqakuna)  ·  [T’inkinakuna](#tinkinakuna)  ·  [Sumaqchay](#sumaqchay)  ·  [Qhaway](#tikray-qhaway)  ·  [Rikch’aykuna](#rikchaykuna)  ·  [Guion qillqay](#guion-qillqay)");
    row(L"",L"[Documentos](#documentos-y-pestañas)  ·  [Ortografía](#idioma-y-ortografía)  ·  [Tutoriales en español (YouTube)](https://www.youtube.com/playlist?list=PLUm-QAI_IXs4)",
            L"[Documents](#documents-and-tabs)  ·  [Spelling](#language-and-spelling)  ·  [English tutorials (YouTube)](https://www.youtube.com/playlist?list=PLGM4uYAyryCE)",
            L"[Qillqakuna](#qillqakuna-raphikuna)  ·  [Allin qillqay](#simi-allin-qillqay)");
    title(L"Iconos de la barra",L"Toolbar icons",L"Sananpakuna");
    s+=tx(L"![Botones y funciones](barra.png)\n",L"![Buttons and actions](barra.png)\n",L"![Sananpakuna](barra.png)\n");
    row(L"+ / Ctrl+N",L"Nueva pestaña en **Visual**. La ayuda es de solo lectura.",L"New **Visual** tab. Help is read-only.",L"**Rikuypi** musuq raphi. Yanapayqa ñawinchanallapaqmi.");
    title(L"Imágenes",L"Images",L"Siq’ikuna");
    row(L"Ctrl+V",L"Pegar imagen      **Ctrl+Shift+I** Insertar desde un archivo",L"Paste image      **Ctrl+Shift+I** Insert from file",L"Siq’ita k’askachiy      **Ctrl+Shift+I** Siq’ita yapay");
    row(L"",L"`![Atardecer](lima.png)`",L"`![Sunset](lima.png)`",L"`![Inti haykuy](lima.png)`");
    s+=tx(L"![Atardecer](lima.png)\n",L"![Sunset](lima.png)\n",L"![Inti haykuy](lima.png)\n");
    row(L"",L"En Visual, arrastra una esquina. Clic derecho para elegir el ancho.",L"In Visual, drag a corner. Right-click to set the width.",L"Rikuypi k’uchunta aysay. Kinrayninta akllanapaq pañawan ñit’iy.");
    row(L"",L"**Preferencias → Imágenes pegadas** Guarda las imágenes en el .md o comparte la carpeta `imagenes` junto al archivo.",
            L"**Preferences → Pasted images** Embed images in the .md or share the `imagenes` folder with the file.",
            L"**Akllanakuna → K’askachisqa siq’ikuna** Siq’ikunata .md ukhupi waqaychay. Wayaqapi kaptinqa, `imagenes` wayaqatapas .md nisqawan apachiy.");
    title(L"Tablas",L"Tables",L"Llikachasqakuna");
    row(L"",L"En Visual, arrastra para seleccionar texto dentro de una celda. Haz doble clic para seleccionar una palabra.",
            L"In Visual, drag to select text within a cell. Double-click to select a word.",
            L"Rikuypi tawak’uchupi qillqasqata akllanapaq aysay. Huk simita akllanapaq iskay kutita ñit’iy.");
    row(L"Ctrl+A",L"Selecciona el texto de la celda. Repite para seleccionar todo el documento.",L"Select cell text. Press again for the whole document.",L"Tawak’uchupi qillqasqata akllay. Llapanta akllanapaq yapamanta ñit’iy.");
    row(L"Ctrl+T",L"Crea o edita una tabla. También puedes editarla con un **clic derecho**.",L"Create or edit a table. You can also **right-click** a table to edit it.",L"Llikachasqata ruray utaq tikray. Tikranapaq pañawanpas ñit’iyta atinki.");
    s+=tx(L"| Lugar | Hora | Actividad |\n|---|---:|---|\n| **Miraflores** | 07:30 | Caminata |\n| **Barranco** | 09:00 | Fotos |\n",
          L"| Place | Time | Activity |\n|---|---:|---|\n| **Miraflores** | 07:30 | Walk |\n| **Barranco** | 09:00 | Photos |\n",
          L"| K’iti | Pacha | Ruway |\n|---|---:|---|\n| **Miraflores** | 07:30 | Puriy |\n| **Barranco** | 09:00 | Siq’ikuna |\n");
    row(L"Tab / Shift+Tab",L"Celda siguiente o anterior. En Visual, **Enter** baja una fila.",L"Next or previous cell. **Enter** moves down a row in Visual.",L"Qatiq utaq ñawpaq tawak’uchuman riy. Rikuypi **Enter** ñit’iy huk wachuta uraykunapaq.");
    row(L"F2",L"Edita la celda en la ventana de la tabla. **Ctrl+Enter** aplica los cambios. **Esc** cancela.",
              L"Edit a cell in the table editor. **Ctrl+Enter** applies changes. **Esc** cancels.",
              L"Llikachasqata tikrana t’uqupi tawak’uchuta tikray. **Ctrl+Enter** Churay. **Esc** Saqiy.");
    row(L"",L"**Preferencias → Tablas** Ajusta el texto o desplázate horizontalmente con **Shift + rueda**.",
            L"**Preferences → Tables** Wrap text or scroll sideways with **Shift + wheel**.",
            L"**Akllanakuna → Llikachasqakuna** Qillqata sinrikunapi tupachiy utaq **Shift + rueda** nisqawan waqtaman kuyuchiy.");
    title(L"Enlaces",L"Links",L"T’inkinakuna");
    row(L"Ctrl+K",L"En Visual o Fuente, inserta `[]()`. Escribe el texto entre corchetes y el destino entre paréntesis.",
                  L"In Visual or Raw, insert `[]()`. Type the label in brackets and the destination in parentheses.",
                  L"Rikuypipas Kikin qillqapipas `[]()` rikurinqa. `[ ]` ukhupi sutita qillqay, `( )` ukhupitaq mayman rinaykita.");
    row(L"",L"Si seleccionas texto antes, el cursor pasa a los paréntesis. Guarda la nota antes de usar rutas relativas.",
            L"If you select text first, the cursor starts inside the parentheses. Save your note before using relative paths.",
            L"Ñawpaqta qillqata akllaspaykiqa mayman rinaykillata qillqay. Wayaqapi huk qillqata kichanapaq ñawpaqta qillqaykita waqaychay.");
    row(L"",L"`[Tablas](#tablas)`    `[Ruta](Ruta.md)`    `[Foto](lima.png)`",
            L"`[Tables](#tables)`    `[Route](Route.md)`    `[Photo](lima.png)`",
            L"`[Llikachasqakuna](#llikachasqakuna)`    `[Ñan](Ñan.md)`    `[Siq’i](lima.png)`");
    row(tx(L"Ctrl + clic",L"Ctrl + click",L"Ctrl + clic"),
        L"Abre un archivo, una página web o una sección. Prueba [Volver arriba](#qillqay-guía-y-atajos).",
        L"Open a file, website or section. Try [Back to top](#qillqay-guide-and-shortcuts).",
        L"Qillqata, web raphita utaq t’aqata kichay. [Qallariyman](#qillqay-yanapay-utqhay-ñankuna) nisqata ñit’iy.");
    title(L"Formato",L"Formatting",L"Sumaqchay");
    row(L"Ctrl+V",L"Pegar web como Markdown. **Ctrl+Shift+V** Solo texto.",L"Paste web content as Markdown. **Ctrl+Shift+V** Plain text.",L"Webmanta Markdown hinata k’askachiy. **Ctrl+Shift+V** Qillqallata.");
    row(L"Ctrl+Shift+F",L"Insertar una nota al pie numerada. Repite para volver.",L"Insert a numbered footnote. Press again to return.",L"Raphipa chakinpi yupasqa qillqata yapay. Kutinapaq yapamanta ñit’iy.");
    row(L"Enter",L"Nuevo párrafo en Visual. **Shift+Enter** Salto de línea sin espacio extra.",L"New paragraph in Visual. **Shift+Enter** Line break without extra space.",L"Rikuypi musuq qillqasqa t’aqa. **Shift+Enter** Qatiq sinriman riy.");
    row(L"Ctrl+Shift+8",L"Ver u ocultar ¶ párrafos y ↵ saltos de línea en Visual.",L"Toggle ¶ paragraphs and ↵ line breaks in Visual.",L"Rikuypi ¶ t’aqakunata, ↵ sinripa tukukuyninta rikuchiy utaq pakay.");
    row(L"Ctrl+Shift+N",L"Revisa los cambios de espaciado antes de aplicarlos en Visual, fuera del modo guion. **Ctrl+Z** Deshacer.",
                        L"Preview spacing changes in Visual with Script mode off. **Ctrl+Z** undoes them.",
                        L"Rikuypi guionmanta lluqsispa, ch’usaq sinrikunata manaraq allichaspa qhaway. **Ctrl+Z** Kutichiy.");
    row(L"---",L"Separador horizontal en una línea propia.",L"Horizontal rule on its own line.",L"Sapallan sinripi rakina siq’i.");
    row(L"Ctrl+B / Ctrl+I",L"**Negrita** o *cursiva*",L"**Bold** or *italic*",L"**Rakhu** utaq *kinrasqa*");
    row(L"Ctrl+0 / Ctrl+1, 2, 3",L"Párrafo o título. **Ctrl+H** Alternar H2, H3 y párrafo.",L"Paragraph or heading. **Ctrl+H** Cycle H2, H3 and paragraph.",L"Qillqasqa t’aqa utaq uma suti. **Ctrl+H** H2, H3, qillqasqa t’aqa.");
    row(L"Ctrl+Alt+U",L"~~Tachar~~    **Ctrl+Shift+K** `Código`    **Ctrl+Shift+H** ==Resaltar==",L"~~Strike~~    **Ctrl+Shift+K** `Code`    **Ctrl+Shift+H** ==Highlight==",L"~~Chakay~~    **Ctrl+Shift+K** `Código`    **Ctrl+Shift+H** ==K’anchachiy==");
    row(L"Ctrl+L / Ctrl+Q",L"Viñetas o cita. **Aa** Más formatos, numeración y tareas.",L"Bullets or quote. **Aa** More formats, numbering and tasks.",L"Ch’ikukuna utaq hukpa rimasqan. **Aa** Yupasqa sinri, ruranakuna.");
    title(L"Documentos y pestañas",L"Documents and tabs",L"Qillqakuna, raphikuna");
    row(L"☰",L"**Abrir recientes** Últimos diez archivos. Borrar el historial conserva los archivos.",L"**Open recent** Last ten files. Clearing history keeps the files.",L"**Qhipa qillqakunata kichay** Qhipa chunka qillqa. **Sinrita pichay** nisqawanpas qillqaykikunaqa qhipanmi.");
    row(L"Ctrl+S / Ctrl+Shift+S",L"Guardar o guardar como. El punto indica cambios pendientes.",L"Save or save as. A dot marks unsaved changes.",L"Waqaychay utaq huk sutiwan waqaychay. Ch’ikuqa mana waqaychasqatam rikuchin.");
    row(L"☰",L"**Exportar a HTML autónomo** Guarda el texto, las imágenes y el tema en un archivo.",L"**Export standalone HTML** Save text, images and theme in one file.",L"**Sapallan HTML lluqsichiy** Qillqata, siq’ikunata, rikch’aytapas huk qillqallapi waqaychay.");
    row(L"Ctrl+P",L"Revisa márgenes, tema y numeración antes de exportar. Requiere **Microsoft Print to PDF**.",
                  L"Preview margins, theme and page numbers before exporting. Requires **Microsoft Print to PDF**.",
                  L"PDFman manaraq lluqsichispa patakunata, rikch’ayta, raphikunapa yupayninta qhaway. **Microsoft Print to PDF** nisqata hap’ichiy.");
    row(L"Ctrl+Tab / Ctrl+Shift+Tab",L"Pestaña siguiente o anterior. Arrástrala a otra ventana o panel.",L"Next or previous tab. Drag to another window or pane.",L"Qatiq utaq ñawpaq raphi. Huk t’uquman utaq t’aqaman aysay.");
    row(L"Ctrl+W / Alt+F4",L"Cerrar pestaña o salir.",L"Close tab or exit.",L"Raphita wichq’ay utaq lluqsiy.");
    row(L"☰",L"**Preferencias** El guardado automático funciona después de guardar la nota por primera vez.",
             L"**Preferences** Autosave works after you save the note for the first time.",
             L"**Akllanakuna** Ñawpaqta qillqaykita waqaychay. Chaymantaqa kikillan waqaychakun.");
    row(L"",L"Usa **Guardar copia con imágenes** para compartir un solo archivo.",L"Use **Save a copy with images** to share one file.",L"Huk qillqallata apachinapaq **Siq’ikunawan kikinchasqata waqaychay** nisqata akllay.");
    title(L"Edición y vistas",L"Editing and views",L"Tikray, qhaway");
    row(L"Ctrl+A / X / C / V",L"Seleccionar todo, cortar, copiar o pegar. También con clic derecho.",L"Select all, cut, copy or paste. You can also right-click text.",L"Llapanta akllay, kuchuy, kikinchay utaq k’askachiy. Pañawanpas ñit’iyta atinki.");
    row(L"Ctrl+Z / Ctrl+Y",L"Deshacer o rehacer. **Ctrl+Shift+Z** también rehace.",L"Undo or redo. **Ctrl+Shift+Z** also redoes.",L"Kutichiy utaq rurapay. **Ctrl+Shift+Z** Rurapay.");
    row(L"Ctrl+F",L"Busca en cualquier vista y reemplaza en Visual o Fuente. **F3** Siguiente coincidencia.",
                  L"Find in any view and replace in Visual or Raw. **F3** Next match.",
                  L"Maypipas maskhay. Rikuypi utaq Kikin qillqapi tikray. **F3** Qatiqman riy.");
    row(L"Ctrl+Shift+1, 2, 4",L"Visual, Fuente o Lectura. En Visual, pulsa el texto con formato para ver sus marcas.",L"Visual, Raw or Read. Click formatted text in Visual to see its markup.",L"Rikuy, Kikin qillqa, Ñawinchay. Rikuypi unanchakunata qhawanapaq sumaqchasqa qillqata ñit’iy.");
    row(L"Ctrl+Shift+3",L"Divide o une la vista. Compara dos partes de una nota o dos archivos. **F6** Cambia de panel.",
                        L"Split or merge panes. Compare two parts of a note or two files. **F6** switches panes.",
                        L"Rakiy utaq huñuy. Huk qillqapa iskay t’aqanta utaq iskay qillqata kuska qhaway. **F6** Huk t’aqaman riy.");
    row(L"F11 / Esc",L"Ocultar o mostrar las barras.",L"Hide or show toolbars.",L"Sananpakunata pakay utaq rikuchiy.");
    row(L"Base64",L"Fuente muestra las imágenes incrustadas al pie. **Copiar .md** incluye sus datos.",L"Raw shows embedded image data below the text. **Copy .md** includes it.",L"Kikin qillqapi siq’ikunapa willaynin qillqapa uranpi rikukun. **.md kikinchay** nisqawan chaypas kikinchakun.");
    title(L"Temas",L"Themes",L"Rikch’aykuna");
    row(L"Ctrl+Shift+T",L"Elegir tema. **Tawantinsuyu Oscuro** es el predeterminado.",L"Choose a theme. **Tawantinsuyu Dark** is the default.",L"Rikch’ayta akllay. **Tawantinsuyu Tuta** ñawpaqmanta akllasqam.");
    row(L"",L"El sol y la luna alternan tus últimos temas claro y oscuro.",L"The sun and moon switch between your last light and dark themes.",L"Intiwan killawan k’anchaymanta tutaman, tutamanta k’anchayman tikray.");
    row(L"☰",L"**Apariencia → Personalizar tema** para crear, editar o restablecer.",L"**Appearance → Customize theme** to create, edit or reset.",L"**Rikch’ay → Rikch’ayta tikray** Ruray, tikray, kutichiy.");
    row(L"Ctrl++ / Ctrl+-",L"Zoom con **Ctrl + rueda** o las lupas. Clic en el porcentaje para volver al 100 %.",L"Zoom with **Ctrl + wheel** or the magnifiers. Click the percentage for 100%.",L"**Ctrl + rueda** Hatunyachiy utaq huch’uyyachiy. 100 % kaqman kutinapaq yupayta ñit’iy.");
    title(L"Idioma y ortografía",L"Language and spelling",L"Simi, allin qillqay");
    row(L"☰",L"**Idioma** cambia la interfaz. **Ortografía** elige el diccionario.",L"**Language** changes the interface. **Spelling** selects the dictionary.",L"**Simi → Urin qichwa, hukllachasqa**. **Allin qillqay** nisqapi simi qullqata sapaqta akllay.");
    row(L"",L"Clic derecho en una palabra subrayada para corregirla o añadirla al diccionario.",L"Right-click an underlined word to correct it or add it to your dictionary.",L"Urayninpi siq’isqa simita pañawan ñit’iy. Allichay utaq simi qullqaykiman yapay.");
    row(L"",L"Si falta un diccionario, instálalo una vez para usarlo sin conexión. Chanka es experimental.",
            L"Install any missing dictionary once to use it offline. Chanka is experimental.",
            L"Simi qullqata huk kutilla churay. Internet mana kaptinpas llamk’anmi. Chanka qichwaqa mallinapaqraqmi.");
    row(L"",L"Prueba el quechua sureño unificado con `rimasharanki` → `rimachkarqanki`.",
            L"Try Unified Southern Quechua with `rimasharanki` → `rimachkarqanki`.",
            L"Urin qichwapi kayta malliy. `rimasharanki` → `rimachkarqanki`.");
    title(L"Actualizaciones y plugins",L"Updates and plugins",L"Musuqchay, yapakuna");
    row(L"☰",L"**Ayuda → Buscar actualizaciones en GitHub**. Consulta diaria en **Preferencias**.",L"**Help → Check for updates on GitHub**. Manage daily checks in **Preferences**.",L"**Yanapay → GitHubpi musuq Qillqayta maskhay**. **Akllanakunapi** sapa p’unchaw maskhayta tikray.");
    row(L"",L"Al autorizar la actualización en Windows, se vuelven a abrir las pestañas y los borradores de esta ventana.",
            L"If you approve the update in Windows, Qillqay reopens the tabs and drafts from this window.",
            L"Windows nisqapi musuqchayta saqiptiykiqa kay t’uqupa raphinkuna, qillqasqaykikuna yapamanta kichakunqa.");
    row(L"Plugins",L"**Cargar plugin local** Solo DLL x64 de confianza. Pueden leer tus archivos.",L"**Load local plugin** Use trusted x64 DLLs only. They can read your files.",L"**Kaypi yapata kichay** Iñisqayki x64 DLL nisqallata kichay. Qillqaykikunata ñawinchayta atinku.");
    title(L"Modo guion",L"Script mode",L"Guion qillqay");
    row(L"Alt+G",L"Activar o desactivar el modo guion en este documento.",L"Toggle script mode for this document.",L"Kay qillqapi guionta qallariy utaq tukuy.");
    // Inline code keeps the example copyable, including localized tags.
    auto line=[&](const wchar_t* mark,const wchar_t* text){
        s+=L"`";s+=mark;s+=text;s+=L"`\n";
    };
    auto comment=[&](md::CommentType type,const wchar_t* text){
        auto prefix=std::wstring(type==md::CommentType::Alternate?L"//":L"// ")+md::commentLabel(type,uiLanguage,words)+L" ";
        line(prefix.c_str(),text);
    };
    s+=L"\n";
    line(L"# ",tx(L"El regreso",L"The Return",L"Kutiy"));
    comment(md::CommentType::Target,L"15 s");
    comment(md::CommentType::Profile,tx(L"IRENE · Viajera",L"IRENE · Traveler",L"IRENE · Puriq"));
    line(L"## INT. ",tx(L"ESTACIÓN - DÍA",L"STATION - DAY",L"TREN SAYANA - P’UNCHAW"));
    line(L"",tx(L"Irene mira el reloj.",L"Irene checks the clock.",L"Irene pacha tupunata qhawan."));
    line(L"### ",L"IRENE");
    line(L"",tx(L"(en voz baja)",L"(quietly)",L"(pisi kunkawan)"));
    line(L"",tx(L"¿Ya llegó el tren?",L"Is the train here?",L"¿Ñachu tren chayamun?"));
    comment(md::CommentType::Alternate,tx(L"¿Ya se fue el tren?",L"Did the train leave already?",L"¿Ñachu tren ripun?"));
    comment(md::CommentType::Note,tx(L"Pausa de dos segundos.",L"Pause for two seconds.",L"Iskay segundo suyay."));
    comment(md::CommentType::Revision,tx(L"Acortar la pausa.",L"Shorten the pause.",L"Suyayta pisiyachiy."));
    line(L"",tx(L"CORTE A:",L"CUT TO:",L"TIKRAY:"));
    s+=L"\n";
    row(L"Alt+1 / Alt+2",L"Escena o personaje. **Alt+3 / Alt+4** Acotación o transición.",L"Scene or character. **Alt+3 / Alt+4** Direction or transition.",L"Escena utaq runa. **Alt+3 / Alt+4** Imayna utaq tikray.");
    row(L"Enter",L"En Visual, inicia el diálogo tras el nombre o la acotación. **Tab** completa nombres y lugares.",
                 L"In Visual, start dialogue after a name or direction. **Tab** completes names and locations.",
                 L"Rikuypi sutipa utaq imayna nisqapa qhipanpi rimayta qallariy. **Tab** Runakunapa, k’itikunapa sutinta hunt’achin.");
    row(words.alt.c_str(),L"**Alt+5** Añade una variante bajo el diálogo. **Alt+6** Recorre las variantes y vuelve al original.",
                          L"**Alt+5** Add an alternative below the dialogue. **Alt+6** Cycle through alternatives and back to the original.",
                          L"**Alt+5** Rimaypa uranpi huk rimayta qillqay. **Alt+6** Rimaykunata ñiqinpi tikray, ñawpaq rimayman kutiy.");
    row(words.time.c_str(),L"Duración objetivo en segundos.",L"Target duration in seconds.",L"Hayk’a segundo kananpaq.");
    row(L"//",L"Comentarios. Para imprimirlos, **Ctrl+P → Incluir comentarios**.",L"Comments. To print them, use **Ctrl+P → Include comments**.",L"Yuyarinakuna. **Ctrl+P → Yuyarinakunata yapay**.");
    row(L"",L"**Preferencias → Etiquetas de guion** Personalizar o restablecer.",L"**Preferences → Script tags** Customize or restore defaults.",L"**Akllanakuna → Guion unanchakuna** Tikray utaq kutichiy.");
    row(L"Alt+9",L"Reordena escenas dentro de un acto. **Alt+0** Elige un personaje para exportar sus escenas a PDF.",
                 L"Reorder scenes within an act. **Alt+0** Choose a character to export their scenes to PDF.",
                 L"Huk actopi escenakunapa ñiqinta tikray. **Alt+0** Runata akllay. Escenankunata PDFman lluqsichiy.");
    row(L"Ctrl+F1",L"Guía rápida de guion",L"Script quick reference",L"Guion yanapay");
    return s;
}
