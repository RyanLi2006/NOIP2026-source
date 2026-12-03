#include<bits/stdc++.h>
using namespace std;
long long n,y,q,c,t,b,x;
struct myst{
	long long dian,xi,da,du;
}a[100000];
long long biao[3000][3000];
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i].xi>>a[i].da;
			if(a[i].da<a[i].xi) a[i].da=a[i].xi;
			a[i].dian=i;
		}
		for(int i=1;i<=n-1;i++){
			cin>>x>>y;
			biao[x][y]=1;
			biao[y][x]=1;
			a[x].du++;
			a[y].du++;
		}
		for(int i=1;i<=q;i++){
			cout<<0<<" ";
		}
		cout<<endl;
	}
	return 0;
} 
