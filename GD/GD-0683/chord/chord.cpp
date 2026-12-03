#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5+10;
int a,b,d,e;
int cot[N],cnt=0;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	int C,T;
	cin>>C>>T;
	while(T--){
		cin>>a>>b;
		cnt=0;
//		cout<<T<<"asya: I LOVE THE WORLD AND EVERYTHING IN IT . ";
		if(a>b)swap(a,b);
		if(a==b){
			cout<<a<<"\n";
		}
		else{
			if(b%a==0){
				cout<<b<<"\n";
			}
			else{
				d=b-a;
				if(a%d==0){
					cout<<a*b/d<<"\n";
				}
				else{
					if(a==d){
						cout<<b<<"\n";
					}
					else if(a>d){
						cout<<(a/d+1)*(a/d+2)*d<<"\n";
					}
					else{
						int tar=1;
						for(int i=1;i*i<=d;i++){
							if(d%i==0){
								cot[++cnt]=i;
								if(d/i!=i)cot[++cnt]=d/i;
							}
						}
						sort(cot+1,cot+cnt+1);
						for(int i=1;i<=cnt;i++){
							if(a<=cot[i]){
								tar=cot[i];
								break;
							}
						}
						cout<<(tar+d)<<"\n";
					}
				}
			}
		}
	}
	return 0;
}
