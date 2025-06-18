/*
** KORO PROJECT, 2025
** LeetCode 212  Word Search II
** File description:
*/

#include <stdlib.h>
#include "word_search_ii.h"

typedef struct ws_trie_node_s {
    struct ws_trie_node_s *children[26];
    char const *word;
} ws_trie_node_t;

static ws_trie_node_t *new_node(void)
{
    return (calloc(1, sizeof(ws_trie_node_t)));
}

static void insert_word(ws_trie_node_t *root, char const *word)
{
    ws_trie_node_t *cur = root;
    int idx;
    int i;

    for (i = 0; word[i] != '\0'; i++) {
        idx = word[i] - 'a';
        if (cur->children[idx] == NULL)
            cur->children[idx] = new_node();
        cur = cur->children[idx];
    }
    cur->word = word;
}

typedef struct ws_dfs_ctx_s {
    char **board;
    int rows;
    int cols;
    char **res;
    int *count;
} ws_dfs_ctx_t;

static void mark_word_if_found(ws_trie_node_t *node, ws_dfs_ctx_t *ctx)
{
    if (node->word != NULL) {
        ctx->res[(*ctx->count)++] = (char *)node->word;
        node->word = NULL;
    }
}

static void dfs(ws_dfs_ctx_t *ctx, int r, int c, ws_trie_node_t *node)
{
    char saved;
    int idx;

    if (r < 0 || r >= ctx->rows || c < 0 || c >= ctx->cols ||
        ctx->board[r][c] == '#')
        return;
    saved = ctx->board[r][c];
    idx = saved - 'a';
    if (node->children[idx] == NULL)
        return;
    node = node->children[idx];
    mark_word_if_found(node, ctx);
    ctx->board[r][c] = '#';
    dfs(ctx, r + 1, c, node);
    dfs(ctx, r - 1, c, node);
    dfs(ctx, r, c + 1, node);
    dfs(ctx, r, c - 1, node);
    ctx->board[r][c] = saved;
}

static void free_trie(ws_trie_node_t *node)
{
    int i;

    if (node == NULL)
        return;
    for (i = 0; i < 26; i++)
        free_trie(node->children[i]);
    free(node);
}

static ws_trie_node_t *build_trie(word_search_input_t const *input)
{
    ws_trie_node_t *root = new_node();
    int i;

    for (i = 0; i < input->words_size; i++)
        insert_word(root, input->words[i]);
    return (root);
}

static int search_board(word_search_input_t const *input,
    ws_trie_node_t *root, char **res)
{
    ws_dfs_ctx_t ctx;
    int count = 0;
    int r;
    int c;

    ctx.board = input->board;
    ctx.rows = input->rows;
    ctx.cols = input->cols;
    ctx.res = res;
    ctx.count = &count;
    for (r = 0; r < input->rows; r++)
        for (c = 0; c < input->cols; c++)
            dfs(&ctx, r, c, root);
    return (count);
}

char **find_words(word_search_input_t const *input, int *return_size)
{
    ws_trie_node_t *root = build_trie(input);
    char **res = malloc(sizeof(char *) * input->words_size);
    int count;

    count = search_board(input, root, res);
    free_trie(root);
    *return_size = count;
    return (res);
}
