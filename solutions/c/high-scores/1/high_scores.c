#include "high_scores.h"

int32_t latest(const int32_t *scores, size_t scores_len)
{
    return scores[scores_len - 1]; 
}

int32_t personal_best(const int32_t *scores, size_t scores_len)
{
    int32_t max = scores[0];
    for(size_t i = 1; i < scores_len; i++) {
        if(scores[i] > max)
            max = scores[i];
    }
    return max; 
}

size_t personal_top_three(const int32_t *scores, size_t scores_len, int32_t *output)
{
    if(scores_len == 0)
        return 0;

    int32_t a = INT32_MIN, b = INT32_MIN, c = INT32_MIN;

    for(size_t i = 0; i < scores_len; i++) {
        if(scores[i] > a) {
            c = b; b = a; a = scores[i];
        }
        else if(scores[i] > b) {
            c = b; b = scores[i];
        }
        else if(scores[i] > c) {
            c = scores[i];
        }
    }

    size_t count = scores_len < 3 ? scores_len : 3;
    output[0] = a;
    if(count >= 2) output[1] = b;
    if(count >= 3) output[2] = c;
    return count;
}