// hp_game.c

#include <stdio.h>
#include <stdlib.h>
#include <time.h>

// プレイヤーの初期HP
int player_hp = 100;

// ダメージを受ける関数
// fridaで今回フックする関数
void take_damage(int dmg) {
    player_hp -= dmg;
    if (player_hp < 0) player_hp = 0;
    printf("Player takes %d damage, current HP: %d\n", dmg, player_hp);
}

int main() {
    srand(time(NULL));
    printf("Game Start! Player HP: %d\n", player_hp);

    while (player_hp > 0) {
        // 1から20のランダムなダメージを受ける
        int dmg = rand() % 20 + 1;
        
        take_damage(dmg);
        
        getchar(); // Enterキーで次のターンへ
    }

    printf("Game Over! Player HP: %d\n", player_hp);

    return 0;
}