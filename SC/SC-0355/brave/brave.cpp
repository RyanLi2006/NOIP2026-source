#include<bits/stdc++.h>
using namespace std;
int pro,sum,prc,prtime,a[100000],bb,pp,monsterposition[100000];
void pd(int x){
	if(x==0) pro=1;
}
void play(int x){
	//cout<<"has"<<endl;
	//cout<<a[x]<<" "<<bb<<" "<<endl;
	if(a[x]>bb){
		prc=1-prc;
		sum++;
	//	cout<<sum;
	}
	else monsterposition[x]=0,bb+=a[x],sum=0;
	pp=x;
	if(sum>=2) pro=1;
	//cout<<bb<<endl;//1000000000,faster
}
void go(int rr){
	if(rr==1){
		for(int i=pp+1;;i++){
		//	cout<<"prt"<<endl;
			prtime--,pd(prtime);
			if(monsterposition[i]==1){
			//	cout<<"iuo"<<endl;
				play(i);
				return ;
			}
			if(pro==1) return ;
		}
	}
	if(rr==0){
		for(int i=pp-1;;i--){
			prtime--,pd(prtime);
			if(monsterposition[i]==1){
				play(i);
				return ;
			}
			if(pro==1) return ;
		}
	}
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;//a为//monster's ability of attack 
	cin>>c>>t;//x为the position of every monster 
	while(t--){//b为brave's attack 
		int n,q;//r:time//y:position of brave
		int x[100000],b[100000],y[100000],r[100000],z[100000];
		memset(a,0,100000);
		memset(monsterposition,0,100000);
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>z[i];
		for(int i=1;i<=n;i++) cin>>x[i],monsterposition[x[i]]=1,a[x[i]]=z[i];
		for(int i=1;i<=q;i++){
			sum=0;
			cin>>b[i]>>y[i]>>r[i];
			bb=b[i];
			pp=y[i];
			prtime=r[i];
			pro=0;
			prc=1;
			while(pro==0){
				go(prc);
				//cout<<bb<<endl;
			}
			cout<<bb<<" ";
		}	
		cout<<endl;
	}
}