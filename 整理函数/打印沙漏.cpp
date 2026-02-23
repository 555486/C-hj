#include <iostream>
using namespace std;

int main() {
    int N;
    char symbol;
    // 输入总数N和符号
    cin >> N >> symbol;

    // --- 步骤1：计算沙漏最大能有多大 ---
    int sum = 1;  // 至少有一个中心点
    int row = 1;  // 当前层数（从中心往外数），初始为第1层
    
    // 只要 总数 + 下一层需要的数 <= N，就继续变大
    // 下一层需要的数是：(2 * row + 1) * 2
    // 解释：2*row+1 是奇数序列(3,5,7...)，乘以2是因为上下都有
    while (sum + 2 * (2 * row + 1) <= N) {
        row++; // 层数加1
        sum += 2 * (2 * row - 1); // 累加用掉的符号
        // 注意：这里的 (2*row - 1) 就是当前这一层单边的星星数，比如row=2时是3
    }
    
    // 此时，row代表中心到顶端的层数。
    // 比如 N=19，循环结束时 row=3，最宽的一行是 2*row-1 = 5 个
    
    int maxWidth = 2 * row - 1; // 最宽的那一行的符号数

    // --- 步骤2：打印上半部分（从多到少） ---
    // i 代表当前行要打印的符号数，从最大值开始，每次减2，直到1
    for (int i = maxWidth; i >= 1; i -= 2) {
        // 1. 打印空格：(最大宽度 - 当前宽度) / 2
        for (int k = 0; k < (maxWidth - i) / 2; k++) {
            cout << " ";
        }
        // 2. 打印符号：i 个
        for (int k = 0; k < i; k++) {
            cout << symbol;
        }
        // 3. 换行
        cout << endl;
    }

    // --- 步骤3：打印下半部分（从少到多） ---
    // 注意：中间的1已经在上面打印过了，所以这里从3开始
    for (int i = 3; i <= maxWidth; i += 2) {
        // 1. 打印空格
        for (int k = 0; k < (maxWidth - i) / 2; k++) {
            cout << " ";
        }
        // 2. 打印符号
        for (int k = 0; k < i; k++) {
            cout << symbol;
        }
        // 3. 换行
        cout << endl;
    }

    // --- 步骤4：打印剩下的符号数 ---
    cout << N - sum << endl;

    return 0;
}
