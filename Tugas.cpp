#include <iostream>
#include <vector>
#include <stack>
#include <queue>
#include <algorithm>

using namespace std;

// Fungsi Binary Search
void binarySearchData(vector<int> data, int cari) {
    if (data.empty()) {
        cout << "Data kosong!\n";
        return;
    }

    sort(data.begin(), data.end());

    int kiri = 0, kanan = data.size() - 1;
    bool ditemukan = false;

    while (kiri <= kanan) {
        int tengah = (kiri + kanan) / 2;

        if (data[tengah] == cari) {
            ditemukan = true;
            break;
        }
        else if (cari < data[tengah])
            kanan = tengah - 1;
        else
            kiri = tengah + 1;
    }

    if (ditemukan)
        cout << "Data " << cari << " ditemukan.\n";
    else
        cout << "Data " << cari << " tidak ditemukan.\n";
}

// Menampilkan isi stack
void tampilStack(stack<int> s) {
    if (s.empty()) {
        cout << "Stack kosong.\n";
        return;
    }

    cout << "Isi Stack : ";
    while (!s.empty()) {
        cout << s.top() << " ";
        s.pop();
    }
    cout << endl;
}

// Menampilkan isi queue
void tampilQueue(queue<int> q) {
    if (q.empty()) {
        cout << "Queue kosong.\n";
        return;
    }

    cout << "Isi Queue : ";
    while (!q.empty()) {
        cout << q.front() << " ";
        q.pop();
    }
    cout << endl;
}

int main() {
    stack<int> stk;
    queue<int> que;

    vector<int> dataStack;
    vector<int> dataQueue;

    int menuUtama, pilihan, data, cari;

    do {
        cout << "\n+++++++++++++++++++++++++++++\n";
        cout << "       MENU PILIHAN\n";
        cout << "+++++++++++++++++++++++++++++\n";
        cout << "1. Stack\n";
        cout << "2. Queue\n";
        cout << "0. Keluar\n";
        cout << "Pilih : ";
        cin >> menuUtama;

        switch (menuUtama) {

        case 1:
            do {
                cout << "\n+++++++++ STACK ++++++++++++++\n";
                tampilStack(stk);

                cout << "\nMenu Pilihan :\n";
                cout << "1. Push\n";
                cout << "2. Pop\n";
                cout << "3. Clear\n";
                cout << "4. Pencarian\n";
                cout << "5. Kembali\n";
                cout << "Pilih : ";
                cin >> pilihan;

                switch (pilihan) {
                case 1:
                    cout << "Masukkan data : ";
                    cin >> data;
                    stk.push(data);
                    dataStack.push_back(data);
                    break;

                case 2:
                    if (!stk.empty()) {
                        cout << "Data " << stk.top()
                             << " berhasil di-pop\n";
                        stk.pop();
                        dataStack.pop_back();
                    } else {
                        cout << "Stack kosong!\n";
                    }
                    break;

                case 3:
                    while (!stk.empty())
                        stk.pop();
                    dataStack.clear();
                    cout << "Stack berhasil dikosongkan.\n";
                    break;

                case 4:
                    cout << "Masukkan data yang dicari : ";
                    cin >> cari;
                    binarySearchData(dataStack, cari);
                    break;
                }
            } while (pilihan != 5);
            break;

        case 2:
            do {
                cout << "\n+++++++++ QUEUE ++++++++++++++\n";
                tampilQueue(que);

                cout << "\nMenu Pilihan :\n";
                cout << "1. Enqueue\n";
                cout << "2. Dequeue\n";
                cout << "3. Clear\n";
                cout << "4. Pencarian\n";
                cout << "5. Kembali\n";
                cout << "Pilih : ";
                cin >> pilihan;

                switch (pilihan) {
                case 1:
                    cout << "Masukkan data : ";
                    cin >> data;
                    que.push(data);
                    dataQueue.push_back(data);
                    break;

                case 2:
                    if (!que.empty()) {
                        cout << "Data " << que.front()
                             << " berhasil di-dequeue\n";
                        que.pop();
                        dataQueue.erase(dataQueue.begin());
                    } else {
                        cout << "Queue kosong!\n";
                    }
                    break;

                case 3:
                    while (!que.empty())
                        que.pop();
                    dataQueue.clear();
                    cout << "Queue berhasil dikosongkan.\n";
                    break;

                case 4:
                    cout << "Masukkan data yang dicari : ";
                    cin >> cari;
                    binarySearchData(dataQueue, cari);
                    break;
                }
            } while (pilihan != 5);
            break;
        }

    } while (menuUtama != 0);

    cout << "\nProgram selesai.\n";
    return 0;
}
