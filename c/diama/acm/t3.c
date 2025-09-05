#include<stdio.h>          //重点，模拟加法
#include<string.h>
int main() {
	int i, t, T, aLen, bLen, add, sum;
	char a[1002], b[1002], c[1002], temp;
	scanf("%d", &T);
	for (t = 1; t <= T; t++) {
		scanf("%s %s", a, b);
		// 获取数字长度
		aLen = strlen(a);
		bLen = strlen(b);
		// 将数字反转，使其从个位开始对齐
		for (i = 0; i<aLen / 2; i++) {
			temp = a[i];
			a[i] = a[aLen - i - 1];
			a[aLen - i - 1] = temp;
		}
		for (i = 0; i<bLen / 2; i++) {
			temp = b[i];
			b[i] = b[bLen - i - 1];
			b[bLen - i - 1] = temp;
		}
		add = 0;
		// 开始模拟加法                                            
		for (i = 0; i<aLen || i<bLen; i++) {                     //模拟加法的思路，先倒置，使个位对齐，再相加，再逆置
			if (i<aLen && i<bLen)                                //如果两个数字都有，就相加
				sum = a[i] - '0' + b[i] - '0' + add;             //此处相加运用了ASCII码的差值，将字符型数字转化为整型数字

			else if (i < aLen)                                  //如果只有一个数字，就加上进位
				sum = a[i] - '0' + add;
			else if (i < bLen)
				sum = b[i] - '0' + add;
			add = 0;
			if (sum > 9) {
				add = 1;
				sum -= 10;
			}
			c[i] = sum + '0';
		}
		// 若加完后还有进位，则补上
		if (add) c[i++] = add + '0';      /*此处的i++是为了让i的值为i+1，因为i++是先赋值再自增，所以i++后的值为i+1。因为（）的数值不为0，所以会进入if语句。*/ 
		// 逆序输出相加的和
		printf("Case %d:\n", t);
		for (i--; i >= 0; i--)
			printf("%c", c[i]);
		puts("\n");
	}
	return 0;
}