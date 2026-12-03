#include<bits/stdc++.h>
using namespace std;
long long c,t,n,q,a,b,y,r,cur,dir;

int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	
	cin>>c>>t;
	while(t--){
		vector<long long>vposs;
		vector<long long>vack;
		map<long long,long long>ma;
		cin>>n>>q;
		for(int i=0;i<n;i++){
			cin>>a;
			vack.push_back(a);
		}
		for(int i=0;i<n;i++){
			cin>>a;
			vposs.push_back(a);
			ma[a]=i;
		}
		while(q--){
			cin>>b>>y>>r;
			dir=1;
			vector<long long>vpos(vposs.begin(),vposs.end());
			
			vector<long long>::iterator cur=lower_bound(vpos.begin(),vpos.end(),y)-1;
			while(true){
				/*
				cout<<"----------"<<endl;
				cout<<"pos: "<<y<<" ack: "<<b<<" dir: "<<(dir?"right":"left")<<endl;
				for(int i=0;i<(int)vpos.size();i++){
					cout<<vpos[i]<<" ";
				}
				cout<<endl;
				for(int i=0;i<(int)vpos.size();i++){
					cout<<vack[ma[vpos[i]]]<<" ";
				}
				cout<<endl;
				*/
				//cout<<"left: "<<*(cur)<<" right: "<<*(cur+1)<<endl;
				if(vack[ma[*(cur)]]>b && vack[ma[*(cur+1)]]>b)break;
				if(dir==1 && y>=*(vpos.end()-1))break;
				if(dir==0 && y<=*(vpos.begin()))break;
				if((int)vpos.size()==0)break;
				if(dir==1){
					//while(*(cur+dir)>=y&&cur+dir>vpos.begin())cur--;
					while(*(cur+dir)<=y&&cur+dir<vpos.end())cur++;
				}
				if(dir==0){
					//while(*(cur+dir)<=y&&cur+dir<vpos.end())cur++;
					while(*(cur+dir)>=y&&cur+dir>vpos.begin())cur--;
				}
				if(abs(*(cur+dir)-y)>r){
					break;
				}
				else{
					r-=abs(*(cur+dir)-y);
					y=*(cur+dir);
				}
				if(b>=vack[ma[*(cur+dir)]]){
					b+=vack[ma[*(cur+dir)]];
					vpos.erase(cur+dir,cur+dir+1);
				}
				else{
					dir=1-dir;
				}
				
			}
			cout<<b<<" ";
		}
		cout<<endl;
	}	
	return 0;
}
