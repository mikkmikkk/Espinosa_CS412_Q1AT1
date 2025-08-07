#include <iostream>
#include <omp.h>

using namespace std;

int main() {
    omp_set_num_threads(4); 

    #pragma omp parallel
    {
        int tid = omp_get_thread_num();
        int start = tid * 10 + 1;
        int end = start + 9;

        #pragma omp critical
        {
            cout << "Thread " << tid << endl;
            for (int i = start; i <= end; ++i) {
                cout << "Hello World " << i << endl;
            }
            cout << endl;
        }
    }

    int a = 5, b = 10, c = 12, d = 24;
    cout << a + b + c + d << endl; 

    return 0;
}
