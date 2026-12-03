#include<bits/stdc++.h>
using namespace std;
struct monster{
	int index;
	long long a;//魔物攻击力 
	long long x;//魔物坐标 
};
bool Mcmp(monster a,monster b)
{
	return a.x<b.x;
}
void work()
{
	int n,q;//魔物数量/轮数 
	vector<monster>M;//魔物 
	vector<long long>b;//勇者攻击力 
	vector<long long>y;//勇者坐标 
	vector<long long>r;//时间  
	cin>>n>>q; 
	for(int i=0;i<n;i++)
	{ 
	    long long ai;
		cin>>ai;
		M.push_back({i,ai,0});
	}
	for(int i=0;i<n;i++)
	cin>>M[i].x;
	for(int j=0;j<q;j++)
	{
	long long bj,yj,rj;
	cin>>bj>>yj>>rj;
	b.push_back(bj);y.push_back(yj);r.push_back(rj);
	}
	sort(M.begin(),M.end(),Mcmp);//初始化
	
	
    for(int i=0;i<q;i++)
    {
    	vector<bool>defeated(n,0);//记录是否打败
    	
    	//查找最近的魔物 
    	int nearestIndex;
    	//如果人在最右边，立即返回
		if(y[i]>M[n-1].x){
			cout<<b[i]<<" ";
			continue;
		}
	    //如果人在最左边，最近魔物就是第一个魔物
		else if(y[i]<=M[0].x)
			nearestIndex=M[0].index;
		//二分查找最近的魔物
		else
		{
		long long l=0,r=n,mid=(l+r)/2; 
		while(true)
		 {
		 	if(M[mid].x>=y[i]&&M[mid-1].x<y[i])break;
			if(M[mid].x<y[i])l=mid+1;
			if(M[mid].x>y[i])r=mid;
			mid=(l+r)/2;
		 }
		  nearestIndex=mid; 
     	} 
     	
     	
	    //模拟
	    long long time=r[i];//时间 
	    long long direction=1; //方向
		long long spot=nearestIndex;//当前位置
		long long atk=b[i];//攻击力
		bool failed=0;//这里加一个判断是否被卡位置了  
	   //cout<<endl<<"test "<<time<<" "<<direction<<" "<<"?"<<" "<<atk<<" "<<endl;
		time-=(M[spot].x-y[i]); 
		while(time>=0)
		{
			if(!defeated[spot])
			{ 
			if(atk>=M[spot].a)
			{
			atk+=M[spot].a;
			defeated[spot]=1,failed=0;
			}//打得过
			else{
			if(failed==1)
			break;
			direction*=(-1),failed=1;
			  };//打不过
		    }
			//打怪模拟 
			//cout<<endl<<"test "<<time<<" "<<direction<<" "<<spot<<" "<<atk<<" "<<failed<<" "<<endl;  
			if(direction==1&&spot==n-1)break;//向右走完了
		    if(direction==-1&&spot==0)break;//向左走完了 
			int distance;
			if(direction==1){distance=M[spot+1].x-M[spot].x;spot++;}
			else {distance=M[spot].x-M[spot-1].x,spot--;}
			time-=distance;
		//走路模拟
		}
		cout<<atk<<" "; 
	}
	cout<<endl;
}
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;
	cin>>c>>t;
	for(int i=0;i<t;i++)
	work();
	return 0;
}
