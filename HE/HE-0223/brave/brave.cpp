#include <bits/stdc++.h>
#define ll long long
using namespace std;
const int maxn=6e5+9;
//我恨你long long 
ll n,q;
ll b,j,r;
ll turn;
ll a[maxn],x[maxn],v[maxn];

ll fd(){//找前方道路  
	for(int i=1;i<=n;i++){
		if(x[i]>=j){	
		 return i;
		}
	}
}

void zou(ll aa){
	  //cout <<endl<<endl;
      turn=0;//0为正向 
	  int i=fd();
	  //cout <<r-x[i]+aa<<endl;
	 // cout <<i<<" "<<a[i]<<" "<<x[i]<<endl;
	  int cnt=n;
	  int lll=n+1,rrr=0;
	  while(r>0&&cnt>0){
	  //	cout <<"目前剩下"<<r<<"步"<<endl;
	  	//判定还未打的两头是否都打得过 
	  	//所抵达之处的最小和最大 
		
//	  	cout <<"目前处在"<<i<<endl;
//	  	cout <<lll<<" "<<rrr<<endl; 
	  	if((a[lll]>b&&a[rrr]>b&&rrr<=n&&lll>=1)||(a[lll]>b&&rrr>n)||(a[rrr]>b&&lll<1)){
	  		cout <<b<<" ";
	  		return ;
		}
		//前方没怪了 
		
		
	  //	cout <<r<<"剩余时间"<<endl;
	  	//cout <<a[i]<<" "<<b<<endl;
	  	if(a[i]<=b&&v[i]==0){
	  		//打赢了不转向 
	  		b+=a[i];
	  		cnt--;
	  		v[i]=1;
	  	//	cout <<"打赢了第"<<i<<"只攻击力为"<<b<<endl; 
		}else if(a[i]>b&&v[i]==0){//转 
	  	   turn^=1;
	  	  // cout <<"没打赢转向了"<<endl; 
	  	   
		}
		 // cout <<turn <<"方向"<<endl;
		  aa=x[i];
		  if((turn==0&&i==n)||(turn==1&&i==1)){
			cout <<b<<" ";
			return ;
		  }
		 
		  if(turn==0)i++;
		  else if(turn==1)i--;
		 //cout <<"下一个打的是"<<i<<endl; 
		 r=r-abs(x[i]-aa); 
		 lll=min(lll,i-1);
	   	 rrr=max(rrr,i+1);
	  }
	  cout <<b<<" ";
	  return ;
}

int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;
	cin >> c >> t;
	while(t--){
		cin >> n >> q;
	memset(a,0,sizeof(a));
	memset(x,0,sizeof(x));
    for(int i=1;i<=n;i++){
    	cin >> a[i];
	}
	for(int i=1;i<=n;i++){
		cin >> x[i];
	}
	while(q--){
	memset(v,0,sizeof(v));
	cin >> b>>j>>r;
	//cout <<j<<" "<<a[n]<<endl;
	if(j>x[n])cout <<b<<" ";
	else zou(j);
	}
	cout <<endl;
	} 
	return 0;
}
