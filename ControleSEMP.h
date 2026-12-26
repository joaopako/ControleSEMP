#ifndef CONTROLE_SEMP_H
#define CONTROLE_SEMP_H

#include <Arduino.h>
#include <IRremote.hpp>

// Enumera‡Æo com todos os 52 botäes do controle SEMP CT 6560
enum BotaoSEMP {
  BOTAO_NENHUM,
  BOTAO_POWER,
  BOTAO_INPUT,
  BOTAO_1,
  BOTAO_2,
  BOTAO_3,
  BOTAO_4,
  BOTAO_5,
  BOTAO_6,
  BOTAO_7,
  BOTAO_8,
  BOTAO_9,
  BOTAO_0,
  BOTAO_PONTO,
  BOTAO_CH_RTN,
  BOTAO_LIST,
  BOTAO_FAV,
  BOTAO_MENU,
  BOTAO_MTS,
  BOTAO_INFO,
  BOTAO_ESQUERDA,
  BOTAO_DIREITA,
  BOTAO_CIMA,
  BOTAO_BAIXO,
  BOTAO_ENTER,
  BOTAO_BACK,
  BOTAO_EXIT,
  BOTAO_FREEZE,
  BOTAO_PICTURE,
  BOTAO_SOUND,
  BOTAO_ZOOM,
  BOTAO_VOL_MAIS,
  BOTAO_VOL_MENOS,
  BOTAO_MUTE,
  BOTAO_EPG,
  BOTAO_CH_MAIS,
  BOTAO_CH_MENOS,
  BOTAO_VERMELHO,
  BOTAO_AMARELO,
  BOTAO_VERDE,
  BOTAO_AZUL,
  BOTAO_SLEEP,
  BOTAO_AUDIO,
  BOTAO_SUBTITLE,
  BOTAO_CCD,
  BOTAO_PLAY_PAUSE,
  BOTAO_ENCERRAR,
  BOTAO_PG_UP,
  BOTAO_PG_DN,
  BOTAO_AVANCAR,
  BOTAO_REBOBINAR,
  BOTAO_PULAR_FRENTE,
  BOTAO_PULAR_TRAS
};

class ControleSEMP {
  private:
    uint8_t _pinoRec;

    // C¢digos hexadecimais mapeados
    static const uint32_t HEX_POWER        = 0xED12BF40;
    static const uint32_t HEX_INPUT        = 0xF00FBF40;
    static const uint32_t HEX_1            = 0xFE01BF40;
    static const uint32_t HEX_2            = 0xFD02BF40;
    static const uint32_t HEX_3            = 0xFC03BF40;
    static const uint32_t HEX_4            = 0xFB04BF40;
    static const uint32_t HEX_5            = 0xFA05BF40;
    static const uint32_t HEX_6            = 0xF906BF40;
    static const uint32_t HEX_7            = 0xF807BF40;
    static const uint32_t HEX_8            = 0xF708BF40;
    static const uint32_t HEX_9            = 0xF609BF40;
    static const uint32_t HEX_0            = 0xFF00BF40;
    static const uint32_t HEX_PONTO        = 0xF50ABF40;
    static const uint32_t HEX_CH_RTN       = 0xE817BF40;
    static const uint32_t HEX_LIST         = 0xDC23BF40;
    static const uint32_t HEX_FAV          = 0xA25DBF40;
    static const uint32_t HEX_MENU         = 0x7F80BF40;
    static const uint32_t HEX_MTS          = 0xEC13BF40;
    static const uint32_t HEX_INFO         = 0xE31CBF40;
    static const uint32_t HEX_ESQUERDA     = 0xE21DBF40;
    static const uint32_t HEX_DIREITA      = 0xE619BF40;
    static const uint32_t HEX_CIMA         = 0x7D82BF40;
    static const uint32_t HEX_BAIXO        = 0x7C83BF40;
    static const uint32_t HEX_ENTER        = 0x7689BF40;
    static const uint32_t HEX_BACK         = 0x26D9BF40;
    static const uint32_t HEX_EXIT         = 0xA758BF40;
    static const uint32_t HEX_FREEZE       = 0xB34CBF40;
    static const uint32_t HEX_PICTURE      = 0xD22DBF40;
    static const uint32_t HEX_SOUND        = 0x9867BF40;
    static const uint32_t HEX_ZOOM         = 0xAB54BF40;
    static const uint32_t HEX_VOL_MAIS     = 0xE51ABF40;
    static const uint32_t HEX_VOL_MENOS    = 0xE11EBF40;
    static const uint32_t HEX_MUTE         = 0xEF10BF40;
    static const uint32_t HEX_EPG          = 0x7A85BF40;
    static const uint32_t HEX_CH_MAIS      = 0xE41BBF40;
    static const uint32_t HEX_CH_MENOS     = 0xE01FBF40;
    static const uint32_t HEX_VERMELHO     = 0xB748BF40;
    static const uint32_t HEX_AMARELO      = 0xB54ABF40;
    static const uint32_t HEX_VERDE        = 0xB649BF40;
    static const uint32_t HEX_AZUL         = 0xB44BBF40;
    static const uint32_t HEX_SLEEP        = 0xEA15BF40;
    static const uint32_t HEX_AUDIO        = 0x926DBF40;
    static const uint32_t HEX_SUBTITLE     = 0x916EBF40;
    static const uint32_t HEX_CCD          = 0xDF20BF40;
    static const uint32_t HEX_PLAY_PAUSE   = 0xCF30BF40;
    static const uint32_t HEX_ENCERRAR     = 0xCE31BF40;
    static const uint32_t HEX_PG_UP        = 0xDE21BF40;
    static const uint32_t HEX_PG_DN        = 0xDD22BF40;
    static const uint32_t HEX_AVANCAR      = 0xC936BF40;
    static const uint32_t HEX_REBOBINAR    = 0xC837BF40;
    static const uint32_t HEX_PULAR_FRENTE = 0xCC33BF40;
    static const uint32_t HEX_PULAR_TRAS   = 0xCB34BF40;

  public:
    ControleSEMP(uint8_t pinoReceptor);
    void begin();
    BotaoSEMP lerBotao();
};

#endif
