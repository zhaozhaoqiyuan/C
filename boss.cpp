#include<stdio.h>
int main()
{
	int boss_hp = 2000;
	int attack = 188;
	while (boss_hp > 0)
	{
		int real_attack = (boss_hp < attack) ? boss_hp : attack;
		printf("你对boss造成:%d伤害\n", real_attack);
		boss_hp -= real_attack;
		printf("boss的血量剩余:%d\n", boss_hp);
	}
	printf("boss被打败了，掉传说装备了！\n");
	return 0; 
}
