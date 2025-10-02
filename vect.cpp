#include <iostream>
#include <vector>
using namespace std;
int main() {
// Array biasa (harus tentukan ukuran dari awal)
int arr[5] = {1, 2, 3, 4, 5};
cout << "Array[0] = " << arr[0] << "\n";
// std::vector (dinamis, lebih fleksibel)
vector<int> v;
v.push_back(1);
v.push_back(2);
v.push_back(3);
v.push_back(4);
v.push_back(5);
cout << "Ukuran awal vector = " << v.size() << "\n";
v.pop_back(); // hapus elemen terakhir (5)
cout << "Setelah pop_back, ukuran = " << v.size() << "\n";
v.erase(v.begin()); // hapus elemen pertama (1)
cout << "Elemen pertama sekarang = " << v.front() << "\n";
// Iterasi dengan range-based for
for (int x : v) cout << x << " ";
cout << "\n";
return 0;
}
