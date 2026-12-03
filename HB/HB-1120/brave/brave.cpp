#include<bits/stdc++.h>
using namespace std;
int c,t;
int n,q;
int a[100000],b[100000];
int pos,energy,tim,last=1;
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
    cin>>c>>t;
    while(t--){
		last=1;
        memset(a,0,sizeof(a));
        memset(b,0,sizeof(b));
        cin>>n>>q;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        for(int i=1;i<=n;i++){
            int as;
            cin>>as;
            b[as]=1;
        }
        while(q--){
			cin>>pos>>energy>>tim;
			for(int i=pos;i<=n;){
				if(i>n||i<0) break;
				if(b[i]==1){
					if(a[i]<=energy){
						energy+=a[i];
						b[i]=0;
						i++;
						tim--;
						
					}
					else{
						i--;
						tim--;
					}
				}
				else{
					tim--;
				}
			}
			cout<<energy<<" ";
		}
        cout<<'\n';
    }
}
// 
