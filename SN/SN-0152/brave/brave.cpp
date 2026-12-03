//考号：SN-0152 姓名：贺奕豪 学校：宝鸡中学 
#include<bits/stdc++.h>
using namespace std;
int c,t;
int n,q;
long long fi;
long long si;
long long qzh[500050];
vector<long long>lim;//C性质约束条件； 
vector<pair <long long , long long> >mon;
vector<long long>site;
long long fight,x,r;
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	if(c==15||c==16||c==17){//特殊性C
		while(t--){
			lim.clear();
			cin>>n>>q;
			mon.clear();
			site.clear();
			for(int i=1;i<=n;i++){
				cin>>fi;
				mon.push_back({0,fi});
			}
			for(int i=0;i<n;i++){
				cin>>si;
				mon[i].first=si;
			}
			for(int i=0;i<mon.size();i++)site.push_back(mon[i].first);
			long long lefl=site[0],rifl=site[site.size()-1];
			qzh[0]=mon[0].second;
			for(int i=1;i<site.size();i++){
				qzh[i]=qzh[i-1]+mon[i].second;
			}
		
			lim.push_back(qzh[0]);
			for(int i=1;i<site.size();i++){
				lim.push_back(max(lim[i-1],mon[i].second-qzh[i-1]));
				lim[i-1]--;
			}
			lim[lim.size()-1]--;
			
			for(int i=1;i<=q;i++){
				cin>>fight>>x>>r;
				if(fight<qzh[0]||x+r<site[0]){
					cout<<fight<<" ";
					continue;
				}
				if(fight>lim[lim.size()-1]){
					if(x+r>=site[site.size()-1])cout<<fight+qzh[site.size()-1]<<" ";
					else{
						int fff=lower_bound(site.begin(),site.end(),r+x+1)-site.begin(); 
						cout<<(fight+qzh[fff-1])<<" ";
					}
				}
				else{
					int lll=lower_bound(lim.begin(),lim.end(),fight)-lim.begin()-1;
					if(x+r>=site[lll])cout<<fight+qzh[lll]<<" ";
					else{
						int fff=lower_bound(site.begin(),site.end(),r+x+1)-site.begin(); 
						cout<<(fight+qzh[fff-1])<<" ";
					}
				}
			}
			
			
			
			
			
			cout<<'\n';
		} 
		
		
		
		
		return 0;
	}
	
	
	
	while(t--){
		
//信息预处理 
		cin>>n>>q;
		mon.clear();
		site.clear();
		for(int i=1;i<=n;i++){
			cin>>fi;
			mon.push_back({0,fi});
		}
		for(int i=0;i<n;i++){
			cin>>si;
			mon[i].first=si;
		}
		for(int i=0;i<mon.size();i++)site.push_back(mon[i].first);
		long long lefl=site[0],rifl=site[site.size()-1];
		
		for(int i=1;i<=q;i++){
			cin>>fight>>x>>r;
			long long nows=x;
			int ql,qr;
			int lb=0;//记录连败次数
			if(x>site[site.size()-1]){
				cout<<fight<<" ";
				continue;
			}
			if(x<site[0]){
				int flag;
				if(site[0]-x>r){
					cout<<fight<<" ";
					continue;
				}
				flag=0;
				r-=(site[0]-x);
				while(r>=site.size()-1){
					r-=site[flag+1]-site[flag];
					if(fight<mon[flag].second){//打不过 
						cout<<fight<<" ";
						break;
					}
					else{
						fight+=mon[flag].second;
						flag++;
					}
					
					if(site[flag]-site[flag-1]>r){//到不了 
						cout<<fight<<" ";
						break;
					}
					
					if(flag==site.size()-1){//通关 
						cout<<fight<<" ";
						break;
					}
				}
				continue;
			}
		
			int start=lower_bound(site.begin(),site.end(),x)-site.begin(); 
			ql=start-1;
			qr=start;
			bool face=1;//记录朝向：1位正向 
			int message;
			bool sign=0;
			while(r>0){
				if(face==1&&site[qr]-nows>r)break;
				if(face==0&&nows-site[ql]>r)break;
				if(face==1){
					r-=(site[qr]-nows);
					nows=site[qr];
					message=qr;
					if(fight<mon[message].second){
						face=1-face;
						lb++; 
					}
					else{
						fight+=mon[message].second;
						if(qr==site.size()-1)break;
						else qr++;
						lb=0;
					}
				}
				if(face==0){
					r-=nows-site[ql];
					nows=site[ql];
					message=ql;
					if(fight<mon[message].second){
						face=1-face;
						lb++;
					}
					else{
						fight+=mon[message].second;
						if(ql==0)break;
						else ql--;
						lb=0;
					}
				}
				if(lb>=2)break;
			}
			cout<<fight<<" ";
		}
		cout<<'\n';
	}
	return 0;
} 
