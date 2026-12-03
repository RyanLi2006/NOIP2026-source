#include<bits/stdc++.h>
using namespace std;
#define int long long
int a,b,c,n[5010],m[5010],s;
bool o[120000];
queue<int> q;
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>a>>a;
	while(a--){
		cin>>b>>c;
		m[0]=1;
		int x=0;
		for(int i=1;i<=b;i++){
			cin>>n[i];
			x+=n[i]*m[i-1];
			m[i]=m[i-1]*(b+1);
		}
		s=0;
		q.push(x);
		o[x]=1;
		while(q.size()){
			int x=q.front();
			q.pop();
			for(int i=1;i<=b;i++){
				for(int j=i;j<=b;j++){
					for(int k=j;k<=b;k++){
						int y=x;
						for(int l=i;l<=k;l++){
							y-=x/m[l-1]%m[1]*m[l-1];
							y+=j*m[l-1];
						}
						if(!o[y]){
							o[y]=1;
							q.push(y);
						}
					}
				}
			}
		}
		for(int i=0;i<m[b];i++){
			if(o[i]){
				int ss=0,x=1;
				for(int j=0;j<b;j++){
					ss+=i/m[j]%m[1];
				}
				while(ss--){
					x*=c;
					x%=1000000007;
				}
				s+=x;
				s%=1000000007;
			}
			o[i]=0;
		}
		cout<<s<<endl;
	}
	return 0;
}