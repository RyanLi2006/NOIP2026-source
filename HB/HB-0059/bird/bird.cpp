#include <bits/stdc++.h>
#define lol long long
#define ull unsigned long long
using namespace std;
const lol mod=1e9+7;
int c,T;
int N,P;
int a[5200];
lol res;
struct Node{int mem[4];};
set <ull> st;
vector <Node> V;

ull Hash(Node x){
	ull h=0;
	for(int i=1;i<=N;i++){h=h*8+x.mem[i];}
	return h;
}
lol times(lol a,lol b){return (a*b)%mod;}
lol sum(lol a,lol b){return (a+b)%mod;}
lol qpow(lol a,lol k){
	lol res=1;
	while(k){
		if(k&1){res=times(res,a);}
		k>>=1;a=times(a,a);
	}
	return res;
}
void Push(Node x){
	ull tmp=Hash(x);
	if(st.count(tmp)){return;}
	V.emplace_back(x);
	st.emplace(tmp);
}

int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
	cin>>c>>T;
	if(c==1){
		while(T--){
			cin>>N>>P;
			Node st0;
			for(int i=1;i<=N;i++){cin>>st0.mem[i];}
			Push(st0);
			for(int len=1;len<=N;len++){
				for(int L=1;L<=N-len+1;L++){
					int R=L+len-1;
					for(int k=L;k<=R;k++){
						for(Node now:V){
							Node nkx=now;
							for(int j=L;j<=R;j++){nkx.mem[j]=k;}
							Push(nkx);
						}
					}
				}
			}
			for(Node now:V){
				lol S=0;
				for(int i=1;i<=N;i++){S+=now.mem[i];}
				res=sum(res,qpow(P,S));
			}
			cout<<res<<'\n';
			//clear section
			V.clear();st.clear();res=0;
		}
	}else{
		while(T--){
			cin>>N>>P;
			for(int i=1;i<=N;i++){
				cin>>a[i];
			}
			
		}
	}

	return 0;
}

/*
Sample Input 1
1 3
1 2
0
2 2
1 2
3 1
2 1 0



 */