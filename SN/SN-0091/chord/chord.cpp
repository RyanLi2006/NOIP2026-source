//SN-0091 强立琨 西安高新一中实验中学
#include<bits/stdc++.h>
using namespace std;
#define lint long long
vector<lint> q;
lint c,n,x,y,ch,mbig,msma,chu;
void zhi(lint ou){
	for(int i=1;i*i<=ou;i++){
		if(ou%i==0){
			q.push_back(i);
			q.push_back(ou/i);
		}
	}
	return ;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>n;
	while(n--){
		chu=1e9;
		cin>>x>>y;
		mbig=max(x,y);
		msma=min(x,y);
		ch=mbig-msma;
		if(ch==1){
			cout<<x*y<<'\n';
			continue;
		}
		if(mbig%msma==0){
			cout<<max(x,y)<<'\n';
			continue;
		}
		zhi(ch);
		if(q.size()==2){
			if(msma<ch){
				cout<<mbig+ch-msma<<'\n';
			}
			else if(msma%ch==0){
				cout<<(msma/ch)*mbig<<'\n';
			}
			else{
				mbig+=(ch-(mbig%ch));
				msma+=(ch-(msma%ch));
				cout<<(msma/ch)*mbig<<'\n';
			}
		}
		else{
			if(msma>ch && msma%ch!=0){
				mbig+=(ch-(mbig%ch));
				msma+=(ch-(msma%ch));
				cout<<(msma/ch)*mbig<<'\n';
			}
			else if(msma%ch==0){
				cout<<(msma/ch)*mbig<<'\n';
			}
			else{
				for(int i=0;i<q.size();i++){
//					cout<<q[i]<<'\n'<<'\n';
					if(q[i]>=msma && q[i]<chu){
						chu=q[i];
					}
				}
				cout<<mbig+chu-msma<<'\n';
			}
		}
		q.clear();
	}
	return 0;
}
