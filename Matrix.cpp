#include<bits/stdc++.h>

using namespace std;

int main(){
	int m, n;
	cin >> m >> n;
	long long c[m][n];
	for(int i = 0; i < m; ++i){
		for(int j = 0; j < n; ++j){
			cin >> c[i][j];
		}
	}
	
	int index;
	while (cin >> index) 
	{
		if(index == 0) break;
			
		if(index == 1){
			long long sum1 = 0;
		    for(int i = 0; i < m; ++i){
			    for(int j = 0; j < n; ++j){
				    if(c[i][j] % 2 == 0){
					    sum1 += c[i][j];
				    }
			    }		    
		    }
		    cout << sum1 << endl;
		}
		
		else if(index == 2){
			long long sum2 = 0;
			int x1, x2, y1, y2;
			cin >> x1 >> y1 >> x2 >> y2;
			
			for(int i = x1; i <= x2; ++i){
				for(int j = y1; j<= y2; ++j){
					sum2 += c[i][j];
				}
			}
			cout << sum2 << endl;
		}
		
		else if(index == 3){
			int x1, x2, y1, y2;
			cin >> x1 >> y1 >> x2 >> y2;
			long long max = c[x1][y1];
			int row = x1, col = y1;
			
			for(int i = x1; i <= x2; ++i){
				for(int j = y1; j <= y2; ++j){
					if (c[i][j] > max){
						max = c[i][j];
						row = i;
						col = j;					
					}
				}
			}
			cout << max << ' ' << row << ' ' << col << endl;
		}
		else if(index ==4){
			for(int i = 0; i < m; ++i){
				for(int j = 0; j < n; ++j){
					cout << c[i][j] << ' ';
				}
				cout << endl;
			}
		}
    }
    return 0;
}
