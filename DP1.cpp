#include<bits/stdc++.h>
using namespace std;

const long long MOD = 1000000007LL;

int main(){
	int n;
	cin >> n;
	
	if( n == 0){
		cout << "1 1 2";
		return 0;
	}
	
	vector<long long> A(n+1), B(n+1), C(n+1);
	A[0] = 1; B[0] = 1; C[0] = 2;
	A[1] = 2; B[1] = 3; C[1] = 4;
	
	for(int i = 2; i<= n; ++i){
		A[i] = (B[i-1] + C[i-2])%MOD;
		B[i] = (A[i-1] + 2 * C[i-1])%MOD;
		C[i] = (A[i-2]+ B[i-1] + C[i-1])%MOD;		
	}
	
	cout << A[n] <<' ' << B[n]<<' ' << C[n];
	return 0;
}
