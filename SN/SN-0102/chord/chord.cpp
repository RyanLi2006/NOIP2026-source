//SN-0102 南亭序 西安市二十五中学 
#include <bits/stdc++.h>
#define int long long
using namespace std;

signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int C,T;
	cin >>C>>T;
	while(T--){
		int a,b;
		cin >>a>>b;
		if(b>a) swap(a,b);
		int cnt = 0;
		if(a%b!=0){
			if(b<=(a/2)){
				int e=0;
				while((a+e)%(b+e)!=0) e++;
				cnt=a+e;
			}else{
				cnt = a*b;
			}
		}else{
			cnt = a;
		}
		cout <<cnt<<endl;
	}
	
	
	return 0;
}

