#include <iostream>
using namespace std;

int sum(const int a[], int n){
    int s = 0; 
	for (int i = 0; i < n; i++)	s+= a[i];{ 
	return s;
		}
int minVal(const int a[], int n)
    int m = a[0];
    for (int i = 0; i < n; i++)	if (a[i] > m) m=a[i]
	return m;
int maxVal(const int a[], int n)
    int m = a[0];
    for (int i = 0; i < n; i++)	if (a[i] < m) m=a[i]
	return m;
double mean(const int a[], int n)
    return (double)sum(a,n)/n;
	return m;

int main(){
	int n;
	cin >> n >> ;
	int a[100];
	for (int i=0; i < n; i++) cin >> a[i];
	
	cout << "Jumlah = " << sum(a,n) << "\n";
	cout << "minimum = " << minVal(a,n) << "\n";
	cout << "maksimum = " << maxVal(a,n) << "\n";
	cout << "rata-rata = " << mean(a,n) << "\n";
	}
	return 0;
}
