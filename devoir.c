from fpdf import FPDF
from fpdf.enums import XPos, YPos

class DevoirMessiFinal(FPDF):
    def header_info(self):
        # Utilisation de 'helvetica' (standard) pour éviter l'alerte 'Arial'
        self.set_font('helvetica', 'B', 12)
        # new_x="LMARGIN", new_y="NEXT" remplace le ln=1 pour être à jour
        self.cell(0, 8, 'NOM : ANDRIAMAHENINTSOA', border=0, new_x=XPos.LMARGIN, new_y=YPos.NEXT, align='L')
        self.cell(0, 8, 'Prénom : Antsoniaina Fanomezana Messi', border=0, new_x=XPos.LMARGIN, new_y=YPos.NEXT, align='L')
        self.cell(0, 8, 'N° : UA008002FS2026L1', border=0, new_x=XPos.LMARGIN, new_y=YPos.NEXT, align='L')
        self.ln(5)

    def write_point(self, title, text, underline_phrase=None):
        # Titre en gras
        self.set_font('helvetica', 'B', 11)
        self.write(6, title)
        self.ln(8)
        
        # Corps de texte
        self.set_font('helvetica', '', 11)
        if underline_phrase and underline_phrase in text:
            parts = text.split(underline_phrase)
            self.write(6, parts[0])
            # Soulignage pour la phrase spécifique
            self.set_font('helvetica', 'U', 11)
            self.write(6, underline_phrase)
            self.set_font('helvetica', '', 11)
            self.write(6, parts[1])
        else:
            self.write(6, text)
        self.ln(10) # Espace après le paragraphe

# Initialisation du PDF
pdf = DevoirMessiFinal()
pdf.set_auto_page_break(auto=True, margin=15)

# --- PAGE 1 ---
pdf.add_page()
pdf.header_info()

p1 = "L'usine définit la communication marketing comme suit: La communication marketing est un ensemble d'actions organisées et réfléchies mises en place par une entreprise afin de faire connaître ses produits, attirer l'attention des consommateurs et les convaincre de passer à l'achat. Dans le cas d'une usine spécialisée dans les produits alimentaires, cette communication est particulièrement importante car elle permet de créer un lien direct entre les produits et les besoins du public cible. Elle ne se limite donc pas à une simple présentation ou publicité, mais constitue une véritable stratégie d'influence sur les comportements des consommateurs. En effet, dans un environnement où plusieurs entreprises proposent des produits similaires, il devient indispensable de se démarquer. La communication marketing permet ainsi de valoriser les produits, de construire une image de marque forte et d'assurer une visibilité constante sur le marché."
p2 = "L'usine élabore son plan de vente de produits en structurant une stratégie de conquête visant à transformer les habitudes de consommation de sa cible. Pour ses produits alimentaires, elle met en place des communications professionnelles adaptées afin de toucher différents types de consommateurs, y compris ceux qui ne consomment pas régulièrement ces produits. Cette stratégie repose sur plusieurs actions complémentaires. Tout d'abord, les animations en magasin permettent d'attirer directement les clients."
p3 = "Les objectifs de la communication marketing de cette usine sont hiérarchisés afin d'assurer une croissance durable de l'activité. Le premier objectif est de faire connaître les nouveaux produits alimentaires auprès d'un public qui ignore encore leur existence. Cette étape est essentielle car un produit inconnu ne peut pas être vendu. Ensuite, il est nécessaire de susciter l'intérêt des consommateurs en mettant en avant les avantages du produit, sa qualité et son utilité."

pdf.write_point("1- DÉFINITION DE LA COMMUNICATION MARKETING (Vision de l'usine)", p1)
pdf.write_point("2- ÉLABORATION DU PLAN DE VENTE (Vision de l'usine)", p2)
pdf.write_point("3- LES OBJECTIFS DE LA COMMUNICATION MARKETING (Vision de l'usine)", p3)

# --- PAGE 2 ---
pdf.add_page()
p4 = "Pour atteindre ses objectifs, l'usine met en place différentes méthodes de communication. Premièrement, elle utilise les médias de masse. Le type audio, par exemple, consiste à diffuser des messages à l'aide de haut-parleurs ou d'annonces sonores afin d'informer rapidement les consommateurs. Deuxièmement, le type visuel est très important. L'usine peut faire appel à des agences publicitaires pour créer des affiches, des panneaux publicitaires ou des flyers."
p5 = "Le principal obstacle pouvant détruire cette communication marketing est le manque de professionnalisme. Cela peut entraîner une communication vulgaire ou naturelle, ce qui donne une mauvaise image de l'entreprise. Une communication mal adaptée peut faire fuir les clients et réduire la crédibilité de la marque. Pour éviter ces problèmes, l'usine doit maintenir une communication cohérente, adaptée et professionnelle."

pdf.write_point("4- LES TYPES DE COMMUNICATIONS UTILISÉES (Vision de l'usine)", p4)
pdf.write_point("5- L'OBSTACLE QUI PEUT DÉTRUIRE LA COMMUNICATION MARKETING (Vision de l'usine)", p5, underline_phrase="communication vulgaire ou naturelle")

# Génération du fichier
file_path = "Devoir_Messi_Final_Python.pdf"
pdf.output(file_path)
print(f"Fichier créé avec succès : {file_path}")
