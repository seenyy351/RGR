#include <iostream>
using namespace std;

// 2. ¬ывести все значени€ от 1 до 100 с шагом 3.
int main(){
    setlocale(LC_ALL, "Russian"); // ЂN%K == Vї, 
    // где N Ц номер задачи в блоке, K Ц количество студентов в группе; V Ц номер варианта по журналу (нумераци€ с нул€).
    const int totalBlockCount = 3;
    const int totalPerBlock = 3;
    int amount[totalBlockCount] = {34, 54, 68}; // общее кол-во задач
    int K = 29;
    int V = 22;
    for(int amountBlock = 0; amountBlock < totalBlockCount; ++amountBlock) {
        cout << amountBlock << ". " << amount[amountBlock] << " задачи: ";
        for(int N = 0, w = 0; w < totalPerBlock; N++) {
            if(N % K == V) {
                cout << N - N / amount[amountBlock] * amount[amountBlock];
                if (++w < totalPerBlock) {
                    cout << ", ";
                }
            }
        }
        cout << endl;
    }

    return 0;
}
