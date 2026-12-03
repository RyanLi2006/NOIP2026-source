#include <bits/stdc++.h>

using namespace std;
long long n,c,t,dire,q,b,y,r,wha;
bool vic[514114];
struct mw{
	long long atk;
	long long x;
}w[514114];
bool cmp(mw z1,mw z2){
	return z1.x<z2.x;
}
void run(){
	cin>>n>>q;

	for(long long  i=1;i<=n;i++){
		cin>>w[i].atk;
	}
	for(long long  i=1;i<=n;i++){
		cin>>w[i].x;
	}
	sort(w+1,w+1+n,cmp);

	while(q--){
		cin>>b>>y>>r;
		memset(vic,0,sizeof(vic));
		long long qd;
		if(y>w[n].x){
			cout<<b<<" ";
			continue;
		}
		for(long long i=1;i<n;i++){
			if(i==1&&w[i].x>=y){
				qd=1;
				break;
			}else if(w[i].x<y&&w[i+1].x>=y){
				qd=i+1;
				break;
			}

		}
		//cout<<w[qd].x<<"chufa"<<endl;
		dire=1;
		long long def=0;
		while(r>0){

			wha=y-w[qd].x;
			y=w[qd].x;
			wha=max(wha,-wha);
			//cout<<wha<<"/";
			r-=wha;
			//cout<<r<<endl;
			if(r>=0){
				if(w[qd].atk>b){
					dire=0-dire;
					//cout<<"lose"<<endl;
					def++;
					if(def==2)break;
				}
				else if(vic[qd]==0){
					def=0;
					//cout<<"victory"<<endl;
					b+=w[qd].atk;
					vic[qd]=1;
				}
			}
			qd+=dire;
			//cout<<"arrive"<<w[qd].x<<endl;
			if(qd>n||qd<0)break;
		}
		cout<<b<<" ";
	}




}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		run();
		cout<<endl;
	}

	return 0;
}
