//SN-0132 ’≈À’¡ÿ ±¶º¶÷–—ß 
#include<bits/stdc++.h>
using namespace std;
bool hv[500050];
long long a[500050],loc[500050],pw[500050];
void chg(int b,int y,int r,bool dir){
	if(hv[y]==0){
		if(dir==1){
			if(r!=0)chg(b,y+1,r-1,dir);
			else{
				cout<<b<<endl;
				return;
			}
		}
		else{
			if(r!=0)chg(b,y-1,r-1,dir);
			else{
				cout<<b<<endl;
				return;
			}
		}
	}
	if(hv[y]==1){
		if(b>=pw[y]){
			hv[y]==0;
			if(dir==1){
				if(r!=0)chg(b+pw[y],y+1,r-1,dir);
				else{
					cout<<b<<endl;
					return;
				}
			}
			if(dir==0){
				if(r!=0)chg(b+pw[y],y-1,r-1,dir);
				else{
					cout<<b<<endl;
					return;
				}
			}
		}
		else{
			if(dir==1){
				if(r!=0)chg(b,y-1,r-1,!dir);
				else{
					cout<<b<<endl;
					return;
				}
			}
			if(dir==0){
				if(r!=0)chg(b,y+1,r-1,!dir);
				else{
					cout<<b<<endl;
					return;
				}
			}
		}
	}
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	long long c,t;
	cin>>c>>t;
	while(t--){
		long long n,q;
		cin>>n>>q;
		for(long long i = 1;i<=n;i++){
			cin>>a[i];
		}
		for(long long i = 1;i<=n;i++){
			cin>>loc[i];
			hv[loc[i]] = 1;
			pw[loc[i]] = a[i];
		}
		for(long long i = 1;i<=q;i++){
			int b,y,r;
			cin>>b>>y>>r;
			chg(b,y,r,1);
		}
	}
	return 0;
}
