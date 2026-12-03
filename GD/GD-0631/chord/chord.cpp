#include<bits/stdc++.h>
using namespace std;
#define int long long
#define IOS ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
#define endl '\n'
typedef pair<int,int> PII;
//const int N=1e9+10;
//const int INF=0x3f3f3f3f3f3f3f3f; 


void solve1(){
	int a,b;
	cin>>a>>b;
	if(b>a)swap(a,b);
	int dif=a-b; 
	if(dif==0){
		cout<<a<<endl;
		return;
	}
	if(dif>=b){
		int p=b;
		while(p<=dif){
			if(dif%p==0){
				cout<<a+p-b<<endl;
				return;
			}
			else {
				if(dif/p!=0){
					p=max(dif/(dif/p),p+1LL);
				}
				else p+=1;
			}
		}
	}
	for(int i=b;1;){
		if((i)%dif==0){
			cout<<((a+i-b)/dif)*i<<endl;
			return;
		}
		else{
			i=max((i/dif+1)*dif,i+1LL);
		}
	} 
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	IOS
	int C,T;
	cin>>C>>T;
	while(T--)
	solve1();
	return 0;
}

