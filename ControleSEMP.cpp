#include "ControleSEMP.h"
#include <IRremote.hpp>

ControleSEMP::ControleSEMP(uint8_t pinoReceptor) {
  _pinoRec = pinoReceptor;
}

void ControleSEMP::begin() {
  IrReceiver.begin(_pinoRec, ENABLE_LED_FEEDBACK);
}

BotaoSEMP ControleSEMP::lerBotao() {
  BotaoSEMP botaoPressionado = BOTAO_NENHUM;

  if (IrReceiver.decode()) {
    if (!(IrReceiver.decodedIRData.flags & IRDATA_FLAGS_IS_REPEAT)) {
      uint32_t codigo = IrReceiver.decodedIRData.decodedRawData;

      switch (codigo) {
        case HEX_POWER:        botaoPressionado = BOTAO_POWER; break;
        case HEX_INPUT:        botaoPressionado = BOTAO_INPUT; break;
        case HEX_1:            botaoPressionado = BOTAO_1; break;
        case HEX_2:            botaoPressionado = BOTAO_2; break;
        case HEX_3:            botaoPressionado = BOTAO_3; break;
        case HEX_4:            botaoPressionado = BOTAO_4; break;
        case HEX_5:            botaoPressionado = BOTAO_5; break;
        case HEX_6:            botaoPressionado = BOTAO_6; break;
        case HEX_7:            botaoPressionado = BOTAO_7; break;
        case HEX_8:            botaoPressionado = BOTAO_8; break;
        case HEX_9:            botaoPressionado = BOTAO_9; break;
        case HEX_0:            botaoPressionado = BOTAO_0; break;
        case HEX_PONTO:        botaoPressionado = BOTAO_PONTO; break;
        case HEX_CH_RTN:       botaoPressionado = BOTAO_CH_RTN; break;
        case HEX_LIST:         botaoPressionado = BOTAO_LIST; break;
        case HEX_FAV:          botaoPressionado = BOTAO_FAV; break;
        case HEX_MENU:         botaoPressionado = BOTAO_MENU; break;
        case HEX_MTS:          botaoPressionado = BOTAO_MTS; break;
        case HEX_INFO:         botaoPressionado = BOTAO_INFO; break;
        case HEX_ESQUERDA:     botaoPressionado = BOTAO_ESQUERDA; break;
        case HEX_DIREITA:      botaoPressionado = BOTAO_DIREITA; break;
        case HEX_CIMA:         botaoPressionado = BOTAO_CIMA; break;
        case HEX_BAIXO:        botaoPressionado = BOTAO_BAIXO; break;
        case HEX_ENTER:        botaoPressionado = BOTAO_ENTER; break;
        case HEX_BACK:         botaoPressionado = BOTAO_BACK; break;
        case HEX_EXIT:         botaoPressionado = BOTAO_EXIT; break;
        case HEX_FREEZE:       botaoPressionado = BOTAO_FREEZE; break;
        case HEX_PICTURE:      botaoPressionado = BOTAO_PICTURE; break;
        case HEX_SOUND:        botaoPressionado = BOTAO_SOUND; break;
        case HEX_ZOOM:         botaoPressionado = BOTAO_ZOOM; break;
        case HEX_VOL_MAIS:     botaoPressionado = BOTAO_VOL_MAIS; break;
        case HEX_VOL_MENOS:    botaoPressionado = BOTAO_VOL_MENOS; break;
        case HEX_MUTE:         botaoPressionado = BOTAO_MUTE; break;
        case HEX_EPG:          botaoPressionado = BOTAO_EPG; break;
        case HEX_CH_MAIS:      botaoPressionado = BOTAO_CH_MAIS; break;
        case HEX_CH_MENOS:     botaoPressionado = BOTAO_CH_MENOS; break;
        case HEX_VERMELHO:     botaoPressionado = BOTAO_VERMELHO; break;
        case HEX_AMARELO:      botaoPressionado = BOTAO_AMARELO; break;
        case HEX_VERDE:        botaoPressionado = BOTAO_VERDE; break;
        case HEX_AZUL:         botaoPressionado = BOTAO_AZUL; break;
        case HEX_SLEEP:        botaoPressionado = BOTAO_SLEEP; break;
        case HEX_AUDIO:        botaoPressionado = BOTAO_AUDIO; break;
        case HEX_SUBTITLE:     botaoPressionado = BOTAO_SUBTITLE; break;
        case HEX_CCD:          botaoPressionado = BOTAO_CCD; break;
        case HEX_PLAY_PAUSE:   botaoPressionado = BOTAO_PLAY_PAUSE; break;
        case HEX_ENCERRAR:     botaoPressionado = BOTAO_ENCERRAR; break;
        case HEX_PG_UP:        botaoPressionado = BOTAO_PG_UP; break;
        case HEX_PG_DN:        botaoPressionado = BOTAO_PG_DN; break;
        case HEX_AVANCAR:      botaoPressionado = BOTAO_AVANCAR; break;
        case HEX_REBOBINAR:    botaoPressionado = BOTAO_REBOBINAR; break;
        case HEX_PULAR_FRENTE: botaoPressionado = BOTAO_PULAR_FRENTE; break;
        case HEX_PULAR_TRAS:   botaoPressionado = BOTAO_PULAR_TRAS; break;
        default:               botaoPressionado = BOTAO_NENHUM; break;
      }
    }
    IrReceiver.resume();
  }

  return botaoPressionado;
}
