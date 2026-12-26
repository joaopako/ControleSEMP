# ControleSEMP

Biblioteca para **Arduino** e **ESP32** que facilita o uso do controle remoto infravermelho **SEMP CT 6560** em projetos de eletrônica e automação. 

Todos os **52 botões** do controle já estão mapeados (protocolo NEC), permitindo que você identifique cada tecla pressionada por nomes legíveis (como `BOTAO_POWER`, `BOTAO_VOL_MAIS`, `BOTAO_ENTER`) em vez de lidar diretamente com códigos hexadecimais.

<p align="center">
  <img src="assets/controle-semp-ct6560.png" alt="Controle Remoto SEMP CT 6560" width="220"/>
</p>

---

## Pré-requisitos

### Hardware
* Placa **Arduino** (Uno, Nano, Mega, etc.) ou **ESP32**
* Receptor Infravermelho **38 kHz** (ex: `TSOP38238`, `VS1838B` ou módulo receptor IR)
* Controle remoto **SEMP CT 6560**

### Software
* **Arduino IDE**
* Biblioteca [**IRremote**](https://github.com/Arduino-IRremote/Arduino-IRremote) (por Armin Joachimsmeyer) instalada pelo Gerenciador de Bibliotecas

---

## Ligação do Sensor (Exemplo com TSOP38238)

Olhando o componente de frente (lente abaulada virada para você):

| Pino do Sensor | Função | Conexão no Arduino / ESP32 |
| :---: | :---: | :--- |
| **1 (Esquerda)** | `OUT` (Sinal) | Pino digital (ex: `11` no Arduino ou `GPIO 15` no ESP32) |
| **2 (Meio)** | `GND` | `GND` |
| **3 (Direita)** | `VCC` | `5V` (Arduino) ou `3.3V` / `5V` (ESP32) |

---

## Instalação

1. Baixe este repositório como arquivo `.zip` (**Code > Download ZIP**) ou clone-o.
2. Extraia a pasta e renomeie para `ControleSEMP` (se necessário).
3. Mova a pasta para o diretório de bibliotecas do Arduino:
   * **Windows:** `Documentos/Arduino/libraries/ControleSEMP/`
   * **Linux/macOS:** `~/Arduino/libraries/ControleSEMP/`
4. Certifique-se de que os arquivos `ControleSEMP.h` e `ControleSEMP.cpp` estão diretamente dentro dessa pasta.
5. Reinicie a Arduino IDE.

---

## Exemplo de Uso

```cpp
#include <ControleSEMP.h>

#define PINO_IR 11   // Altere para o pino usado (ex: 15 no ESP32)
#define PINO_RELE 2  // Exemplo de saída

ControleSEMP controle(PINO_IR);

void setup() {
  Serial.begin(115200);
  pinMode(PINO_RELE, OUTPUT);
  digitalWrite(PINO_RELE, LOW);

  controle.begin();
  Serial.println("ControleSEMP pronto!");
}

void loop() {
  BotaoSEMP botao = controle.lerBotao();

  switch (botao) {
    case BOTAO_POWER:
      digitalWrite(PINO_RELE, !digitalRead(PINO_RELE));
      Serial.println("POWER pressionado");
      break;

    case BOTAO_VOL_MAIS:
      Serial.println("Volume +");
      break;

    case BOTAO_VOL_MENOS:
      Serial.println("Volume -");
      break;

    case BOTAO_ENTER:
      Serial.println("ENTER pressionado");
      break;

    default:
      break;
  }
}
