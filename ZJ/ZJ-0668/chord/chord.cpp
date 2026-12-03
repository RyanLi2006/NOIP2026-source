#include<bits/stdc++.h>
#define int long long
#define endl '\n'
int c,T,a,b;
using namespace std;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr),cout.tie(nullptr);
	cin>>c>>T;
	while(T--){
		cin>>a>>b;
		for(int i=0;i<a*b;++i){
			if (a-b==1||b-a==1){
				cout<<a*b<<endl;
				break;
			}
			else if(max(a,b)+i==a*b){
				cout<<a*b<<endl;
				break;
			}
			else if ((a+i)%(b+i)==0){
				cout<<a+i<<endl;
				break;
			}
			else if ((b+i)%(a+i)==0){
				cout<<b+i<<endl;
				break;
			}
			
		}
				
	}
	return 0;
}
/*
0 7
5 11
9 9
8 3
3 8
4 13
999999999 1000000000
398999 1198999
*/

