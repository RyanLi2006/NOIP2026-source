#include <bits/stdc++.h>
using namespace std;

int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c, t;
	cin >> c >> t;
	while(t--){
		int n, q;
		cin >> n >> q;
		int a[n];;
		for(int i=1;i<=n;i++) cin >> a[i];
		if(n==1){
			if(a[1] == 0) cout << q+1;
			else cout << q << endl;
			continue;
		}
		if(n==2){
			if(a[1] == a[2]){
				if(a[1] == 0){
					cout << q + q*q + q*q + q*q*q + q*q*q*q+1 << endl;
				}
				if(a[1] == 1 || a[1] == 2){
					cout << q*q + q*q*q + q*q*q*q << endl;
				}
			}
			else{
				if(a[1] == 0){
					cout << q*q + q*q + q*q*q + q*q*q*q << endl;
				}
				else if(a[2] == 0){
					cout << q + q*q + q*q*q +q*q*q*q << endl;
				}
				else{
					cout << q*q + q*q*q + q*q*q*q;
				}
			}
		}
		if(n == 3){
			int m = q+2*q*q + 3*q*q*q+4*pow(q,4) +3*pow(q,5)+3*pow(q,6)+2*pow(q,7)+pow(q,9);
			if(a[1] == a[2] && a[2] == a[3]){
				if(a[1] == 0) cout << 1+m;
			}
			else if(a[1] == 0){
				if(a[2]==0){
					cout << m-2*q*q-q*q*q-q*q*q*q;
				}
				else if(a[3] == 0){
					cout << m-q-q*q*q-pow(q,4);
				}
				else{
					cout << m-q-2*q*q-3*q*q*q-4*pow(q,4);
				}
			}
			else if(a[2] == 0){
				if(a[3] == 0){
					cout << m-q*q-q*q*q-pow(q,4)-pow(q,5)-pow(q,6);
				}
				else{
					cout << m-q-2*q*q - 2*q*q*q + 2*pow(q,4)+pow(q,5)+pow(q,6);
				}
			}
			else if(a[3] == 0){
				cout << m-q-q*q-q*q*q-2*pow(q,4)-pow(q,5);
			}
			else{
				cout << m-q-2*q*q -3*q*q*q-3*pow(q,4)-pow(q,5)-pow(q,6);
			}
		}
	}
	return 0;
}
