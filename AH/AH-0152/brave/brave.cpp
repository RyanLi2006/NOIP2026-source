#include<bits/stdc++.h>
using namespace std;
long long n,q;
long long b,y,r;

map<long long,bool> m;

struct node{
	long long att,pos;
}a[500005];

bool cmp(node x,node y){
	return x.pos<y.pos;
}

int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    long long c,t;
    cin>>c>>t;
    while (t--){
		cin>>n>>q;
		for (long long i=1;i<=n;i++){
			cin>>a[i].att;
		}
		for (long long i=1;i<=n;i++){
			cin>>a[i].pos;
		}
		sort(a+1,a+n+1,cmp);
		for (long long i=1;i<=q;i++){
			cin>>b>>y>>r;
			m.clear();
			if (y>a[n].pos){
				cout<<b<<" ";
				continue;
			}
			long long nxt;
			for (long long j=1;j<=n;j++){
				m[a[j].pos]=true;
			}
			for (long long k=1;k<=n;k++){
				if (a[k].pos>y){
					nxt=k;
					break;
				}
			}  
			long long add=1,now=y;
			bool end=false;
			while (1){
				if (abs(a[nxt].pos-now)>r){
					break;
				}
				r-=abs(a[nxt].pos-now);
				if(b>=a[nxt].att){
					b+=a[nxt].att;
					m[a[nxt].pos]=false;
				}
				else{
					add*=-1;
				}
				now=a[nxt].pos;
				if ((nxt==1&&add==-1)||(nxt==n&&add==1)){
					break;
				}
				while (!m[a[nxt+add].pos]){           
					nxt+=add;
					if ((nxt==1&&add==-1)||(nxt==n&&add==1)){
						end=true;
						break;
					}
				}
				if (end){
					break;
				}
				nxt+=add;
			}
			cout<<b<<" ";
		}
		cout<<endl;
	}	
    return 0;
}
