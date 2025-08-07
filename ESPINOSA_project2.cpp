#include <iostream>
#include <omp.h>

using namespace std;

int main() {
    int i = 0, j = 0;
    int t1 = 0, t2 = 0, t3 = 0, t4 = 0, t5 = 0, t6 = 0;

    omp_set_num_threads(6);

    #pragma omp parallel
    {
        int tid = omp_get_thread_num();

        for (int loop = 0; loop < 10; ++loop) {
            switch (tid) {
                case 0:
                    t1 += i++;
                    break;
                case 1:
                    t2 += i--;
                    break;
                case 2:
                    t3 += j++;
                    break;
                case 3:
                    --i;
                    t4 += i;
                    break;
                case 4:
                    ++i;
                    t5 += i;
                    break;
                case 5:
                    t6 = t1 + t2 + t3 + t4 + t5 + t6;
                    break;
            }
        }

        #pragma omp barrier
        #pragma omp critical
        {
            cout << "Thread " << tid << " done." << endl;
        }
    }

    cout << "\nFinal results after 10 loops:\n";
    cout << "t1 = " << t1 << endl;
    cout << "t2 = " << t2 << endl;
    cout << "t3 = " << t3 << endl;
    cout << "t4 = " << t4 << endl;
    cout << "t5 = " << t5 << endl;
    cout << "t6 = " << t6 << " (sum)" << endl;

    return 0;
}
