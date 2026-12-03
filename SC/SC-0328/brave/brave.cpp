#include<bits/stdc++.h>
#define int long long
using namespace std;

int c,t;
int read(){
	int n=0,f=1;
	char ch=getchar();
	if(ch=='-'){
		f=-1;
		ch=getchar();
	}while(ch>='0'&&ch<='9'){
		n=n*10+ch-'0';
		ch=getchar();
	}return f*n;
}struct mob{
	int s,p;
	friend bool operator< (mob a,mob b){
		return a.s<b.s;
	}
}m[500001],m2[500001];

signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	c=read(),t=read();
	while(t--){
		int n=read(),q=read();
		for(int i=1;i<=n;i++){
			m[i].p=read();
		}for(int i=1;i<=n;i++){
			m[i].s=read();
		}sort(m+1,m+n+1);
		vector<int> ans;
		while(q--){
			int b=read(),y=read(),r=read(),d=1,now=n+1;
			for(int i=1;i<=n;i++){
				m2[i].s=m[i].s;
				m2[i].p=m[i].p;
				if(m2[i].s>y){
					now=i;
				}
			}if(now==n+1){
				ans.push_back(b);
				continue;
			}for(int i=1;i<=r;i++){
				y=y+d;
				if(y==m2[now].s){
					if(b>=m2[now].p){
						b+=m2[now].p;
						m2[now].p=0;
						now+=d;
					}else{
						d=-d;
						now+=d;
					}
				}if(now==n+1||now==0){
					break;
				}
			}ans.push_back(b);
		}for(int y:ans){
			cout<<y<<" ";
		}cout<<endl;
	}
}