# Detector Inteligente de Incêndio com Arduino

### Sobre o Projeto

O **Detector Inteligente de Incêndio com Arduino** é um projeto desenvolvido como parte da disciplina de **Prática Profissional – Hardware e Software** durante o primeiro semestre do curso de Engenharia da Computação. Seu objetivo é identificar possíveis indícios de incêndio por meio do monitoramento da temperatura e da presença de fumaça no ambiente.

O sistema utiliza sensores eletrônicos para monitorar as condições ambientais em tempo real e, ao identificar valores acima dos limites estabelecidos, aciona automaticamente um sistema de alerta e uma mini bomba d'água.

---
### Objetivo

Desenvolver um protótipo capaz de detectar condições que possam indicar um princípio de incêndio, utilizando sensores de temperatura e fumaça, com exibição de informações em um display LCD e acionamento automático de uma bomba d'água.

---
### Membros do Grupo

- João Cesar
- Davi Daniel
- Rafael Montenegro

---
### Componentes Utilizados

- **Arduino Uno:** responsável pelo processamento das informações e controle do sistema.
- **Sensor de temperatura LM35:** realiza a medição da temperatura ambiente.
- **Sensor de fumaça MQ-5:** identifica a presença de gases e fumaça no ambiente.
- **Display LCD 16x2:** apresenta as informações coletadas pelos sensores.
- **Transistor:** componente utilizado no acionamento de cargas.
- **Mini bomba d'água:** responsável pela liberação de água em situações de alerta.
- **Buzzer:** emite sinais sonoros para indicar possíveis situações de perigo.
- **LEDs:** fornecem sinalização visual do estado do sistema.
- **Resistores de 220 Ω:** utilizados na proteção e limitação de corrente dos componentes.

---
### Funcionamento

O funcionamento do projeto acontece por meio de quatro etapas principais:

1. **Monitoramento:** os sensores LM35 e MQ-5 monitoram continuamente as condições do ambiente, verificando a temperatura e o nível de fumaça.
2. **Exibição de informações:** os dados coletados são processados pelo Arduino e apresentados no display LCD 16x2.
3. **Identificação de risco:** quando os valores monitorados ultrapassam os limites estabelecidos, o sistema identifica uma possível situação de perigo e dispara os alarmes sonoro e visual.
4. **Acionamento automático:** o sistema de acionamento controla a bomba d'água, permitindo sua ativação automática em situações de alerta.

---
### Fenômenos de Engenharia Envolvidos

O projeto envolve diferentes conceitos relacionados à Engenharia, especialmente:
1. **Transferência de calor:** relacionada às variações de temperatura no ambiente.
2. **Sensoriamento eletrônico:** utilização de sensores para identificar e converter fenômenos físicos em sinais elétricos.
3. **Automação e controle:** processamento das informações e execução de ações automáticas.
4. **Segurança industrial:** aplicação de sistemas de monitoramento para prevenção e identificação de situações de risco.

---
### Aplicações Reais

A ideia apresentada no protótipo pode ser aplicada em diferentes ambientes que necessitam de monitoramento e prevenção de incêndios, como:

- Galpões industriais;
- Salas elétricas;
- Residências;
- Data centers.

---
### Links:

- [Slides do projeto no Canva](https://canva.link/qh3lk5j90idt3l4)
- [Link Projeto Tinkercad](https://www.tinkercad.com/things/f2RdYT6VsKr-grand-tumelo-blad?sharecode=ViJGgd-f8RnS6xtw0CWt8KslzGKXjwgOjzT9Kky--RQ)
  
---
### Referências

- [Texas Instruments – Datasheet LM35](https://www.ti.com/product/LM35)
- [Waveshare – Documentação MQ-5](https://www.waveshare.com/wiki/MQ-5_Gas_Sensor)
- [CircuitDigest – Projetos e sensores Arduino](https://circuitdigest.com)
- [Instructables – Projetos de eletrônica e automação](https://www.instructables.com)
- [RoboCore – Tutoriais](https://www.robocore.net)
- [National Fire Protection Association (NFPA)](https://www.nfpa.org)

---
### Imagens do Projeto
![Grupo](<Imagens Projeto Prevenção de Incendios/WhatsApp Image 2026-12-24 at 12.51.33.jpeg>)
![Circuito](<Imagens Projeto Prevenção de Incendios/WhatsApp Image 2026-12-24 at 12.51.34 (1).jpeg>)
![Protótipo de Madeira](<Imagens Projeto Prevenção de Incendios/WhatsApp Image 2026-12-24 at 12.51.34.jpeg>)
![Circuito e Protótipo](<Imagens Projeto Prevenção de Incendios/WhatsApp Image 2026-12-24 at 12.51.33 (1).jpeg>)

**Projeto acadêmico desenvolvido com Arduino, integrando hardware, software, sensoriamento e automação para demonstrar uma solução de monitoramento e prevenção de incêndios.**
