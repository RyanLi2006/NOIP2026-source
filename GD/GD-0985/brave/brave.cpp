#include<bits/stdc++.h>
#define int long long
#define endl '\n'
using namespace std;
const int MAXN=5e5+5;
int n,c,tt,neg=0,t,ans,p,q,cost;vector<stack<pair<int,int>>> tepan;
struct en{
	int power,pos;
}arr[MAXN];
bool cmp(en &x,en &y){
	return x.pos<y.pos;
}
void solve(){
	
	t=LLONG_MIN;ans=0;p=LLONG_MAX;
	int minn[2]={LLONG_MAX,LLONG_MAX},maxx[2]={LLONG_MIN,LLONG_MIN};
	cin>>ans>>p>>t;
	//cout<<"----------------Init0"<<endl;
	vector<stack<pair<int,int>>> enermy(2);//enermy:{stack<pos,power>,stack<pos,power>}
	//cout<<"Init1"<<endl;
	//创造队列_checked
	neg=1;
	/*for(int i=1;i<=n;i++){
		if(arr[i].pos>p)neg=0;
		enermy[neg].push({arr[i].pos,arr[i].power});
		if(enermy[neg].top().second>maxx[neg])maxx[neg]=enermy[neg].top().second;
		else if(enermy[neg].top().second<minn[neg])minn[neg]=enermy[neg].top().second;
	}neg=0;*/
	if(c==18||c==19&&tepan.size())enermy=tepan;
	else{
		for(int i=1;i<=n;i++){
			if(arr[i].pos>p){
				neg=0;
				for(int j=n;j>=i;j--){
					enermy[neg].push({arr[j].pos,arr[j].power});
				}
				break;
			}
			enermy[neg].push({arr[i].pos,arr[i].power});
			if(enermy[neg].top().second>maxx[neg])maxx[neg]=enermy[neg].top().second;
			else if(enermy[neg].top().second<minn[neg])minn[neg]=enermy[neg].top().second;
		}neg=0;
		if(c==18||c==19&&tepan.size()==0)tepan=enermy;
	}
		
	
	//cout<<"Init2 p: "<<p<<" power: "<<ans<<" t: "<<t<<endl;
	
	/*vector<stack<pair<int,int>>> test;test=enermy;
	cout<<endl<<"正方向";neg=0;
	while(!test[neg].empty()){
		cout<<"{"<<test[neg].top().first<<","<<test[neg].top().second<<"} ";
		test[neg].pop();
	}neg=1;cout<<endl<<"负方向";
	while(!test[neg].empty()){
		cout<<"{"<<test[neg].top().first<<","<<test[neg].top().second<<"} ";
		test[neg].pop();
	}neg=0;cout<<endl;*/
	
	if(enermy[neg].empty()){
		//cout<<"!!!!!!!!!!!!!!!!!!!ans: "<<ans<<endl;
		cout<<ans; 
		return;
	}
	int ppower=enermy[neg].top().second,ppos=enermy[neg].top().first;
	cost=abs(p-ppos);
	//cout<<" cost_init: "<<cost<<endl;
	while(!enermy[neg].empty()&&t>0){
		ppower=enermy[neg].top().second,ppos=enermy[neg].top().first;
		cost=abs(p-ppos);
		if(cost>t)break;
		//cout<<" ppower: "<<ppower<<" ppos: "<<ppos<<" cost: "<<cost<<endl;
		if((!enermy[0].empty()?ans<enermy[0].top().second:true)&&(!enermy[1].empty()?ans<enermy[1].top().second:true)){
			//cout<<neg<<" no way"<<endl;
			break;
		}
		/*if(ans>=maxx[neg]){
			while(!enermy[neg].empty()&&cost<=t){
				ans+=enermy[neg].top().second;
				t-=cost;
			}
			break;
		}*/
		if(ans>=ppower){
			ans+=ppower;
			//cout<<neg<<" kill enermy: ppos: "<<ppos<<" ppower: "<<ppower<<endl;
			enermy[neg].pop();
		}else{
			neg=(neg?0:1);
		}
		t-=cost;p=ppos;
	} 
	//cout<<"********************ans: "<<ans<<' ';
	cout<<ans;
	return;
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	//ios::sync_with_stdio(false);
	//cin.tie(0);cout.tie(0);

	cin>>c>>tt;
	while(tt--){
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>arr[i].power;
		for(int i=1;i<=n;i++)cin>>arr[i].pos;
		sort(arr+1,arr+n+1,cmp);
		while(q--){
			solve();
			if(q>0)cout<<' ';
		}
		cout<<endl;
		if(c==18||c==19)tepan={};
	}

	fclose(stdin);
	fclose(stdout);
	return 0;
}

