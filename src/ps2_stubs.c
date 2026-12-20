#include <stddef.h>

/* Desativa OpenGL no PS2 */
void *OpenGLRenderer_Create(void) {
    return NULL;
}

/* Desativa descodificação Opus (MSU-1) por enquanto */
void *opus_decoder_create(int Fs, int channels, int *error) {
    if (error) *error = -1;
    return NULL;
}

void opus_decoder_destroy(void *st) {
    (void)st;
}

int opus_decode(void *st, const unsigned char *data, int len, short *pcm, int frame_size, int decode_fec) {
    (void)st; (void)data; (void)len; (void)pcm; (void)frame_size; (void)decode_fec;
    return 0;
}

int opus_decoder_ctl(void *st, int request, ...) {
    (void)st; (void)request;
    return 0;
}
