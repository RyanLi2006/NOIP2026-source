#include<bits/stdc++.h>
using namespace std;
int c,t,n,q;
int a[500005];//¹¥»÷
int x[500005];//Î»ÖÃ
int T[500005];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i];
		for(int i=1;i<=n;i++) cin>>x[i];		
		while(q--){
			long long b,y,r;
			cin>>b>>y>>r;
			int k=0;
			for(int i=1;i<=n;i++) T[i] = 1;
			if(y>x[n]){
			    cout<<b<<endl;//
			    continue;
			}
			for(int i=1;i<=n;i++){
				if(b>=a[i]&&r>=0&&y<x[i]&&x[i]<=(y+r)&&T[i]==1){
					b = b+a[i];
					r = r - (x[i]-y);
					y = x[i];
					T[i] = 0;
				}else if(r == 0&&T[i-1] == 0) cout<<b<<" ";//
				 else if(r>0&&r<x[i]&&T[i-1] == 0) cout<<b<<" ";//
				 else if(r>0&&r<x[i]) {
				 	cout<<b<<" ";//
				 	break;
				 }
				 else if(b<a[i]&&r>=0&&y<x[i]&&x[i]<=(y+r)) {
				    k = i;
					break;
				}
			}
			for(int j=k-1;j>0;j--){
				if(r==0&&T[j+1] == 0) cout<<b<<" ";//
                else if(r>0&&(y-r)<x[j]&&T[j+1] == 0) cout<<b<<" ";//
				else if(b>=a[j]&&r>=0&&(y-r)<x[j]&&T[j]==1){
					b = b+a[j];
					r = r+(x[j]-y);
					y = x[j];
					T[j] = 0;
				}else if(b<a[j]&&r>0&&(y-r)<x[j]&&T[j]==1) {
					cout<<b<<" ";
					break;
				}	
        }
			}
			cout<<endl;
			}
	return 0;
}

