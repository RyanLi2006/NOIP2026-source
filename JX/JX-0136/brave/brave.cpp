#include<bits/stdc++.h>
using namespace std;

const long long MAXPaiNe=5e5+14,MAXPos=1e9+14;
struct monsters
{
	long long att=0;
	long long x;
	bool beated;
}oliver[MAXPaiNe],oliver2[MAXPaiNe];
int c,t,n,q,beated;
long long b[MAXPaiNe],r[MAXPaiNe],y[MAXPaiNe];//kobe bryant =D
long long subs[MAXPaiNe],sub2[MAXPaiNe];


long long double_devide1(long long a,long long b,long long tar,int i)
{
	long long l=a,r=b,mid;
	while(l<r)
	{
		mid=l+(r-l)/2;
		if(oliver[mid].x<=y[i]) l=mid+1;
		else r=mid;
	}
	//pos=oliver[l-1].x;
	return l;
}//pos the 1st that > y[i] in oliver.x;

long long double_devide3(long long a,long long b,long long tar,int i)
{
	long long l=a,r=b,mid;
	while(l<r)
	{
		mid=l+(r-l)/2;
		if(oliver2[mid].x<=y[i]) l=mid+1;
		else r=mid;
	}
	//pos=oliver[l-1].x;
	return l;
}//pos the 1st that > y[i] in oliver.x;

bool check(int s,int a,int i)
{
	if(b[i]+(subs[a]-subs[s])>oliver[a].att) return true;//if attack > , beatable
	else return false;//else unbeatable
}


long long double_devide2(long long a,long long b,long long i)//a b should be xia biao
{
	long long l=a,r=b,mid;
	while(l<r)
	{
		mid=l+(r-l)/2;
		if(check(a,mid,i)) l=mid+1;
		else r=mid;
	}
	//pos=;
	
	y[i]=oliver[l-1].x;
	
	return l;
}//double devide to find nearest unbearable enermy,which is to decide turn or not

//void eat(int a,int b)

int main()
{
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	freopen("brave1.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	for(int k=0;k<t;k++)
	{
		beated=0;
		for(int i=1;i<=n;i++)
		{
			oliver[i].att=oliver[i].x=oliver2[i].att=oliver2[i].x=0;
			//oliver[i].beated=0;
			b[i]=r[i]=y[i]=0;
		}//in1tialize 
		cin>>n>>q;
		for(int i=1;i<=n;i++)
		{
			cin>>oliver[i].att;
			oliver2[n-i+1].att=oliver[i].att;
			subs[i+1]=subs[i]+oliver[i].att;//qian zhui he,used to do double devide
			sub2[i+1]=sub2[i]+oliver2[i].att;
		}
		for(int i=1;i<=n;i++){ cin>>oliver[i].x;oliver2[n-i+1].x=oliver[i].x;}
		for(int i=1;i<=n;i++) cin>>b[i]>>y[i]>>r[i];
		for(int i=1;i<=q;i++)
		{
			long long culr=r[i],status=1;
			while(culr>0&&beated<n)
			{
				if(status==1)
				{
					int tr=double_devide1(1,n,y[i]+culr,i)-1;//furthest enermy can the brave reach, 
					int nxt=double_devide1(1,tr,y[i],i);//1st > y[i] in oliver[1-n].x
					if(y[i]+culr<oliver[nxt].x)
					{
						cout<<b[i]<<' ';
						break;
					}
					long long cost=oliver[double_devide2(nxt,tr,i)].x-y[i];//pos of 1st unbeatable ahead,< r
					culr-=cost;
					beated+=(tr-nxt);
					b[i]=b[i]+subs[tr]-subs[nxt];
					//status=2;
					cout<<tr<<' '<<nxt<<' '<<b[i]<<' '<<beated<<' '<<culr<<endl;;
				}
				/*if(status==2)
				{
					int tr=double_devide3(1,n,y[i]-culr,i);//1st >= y- culr
					int nxt=double_devide3(1,tr,y[i],i);//1st < y[i] in oliver[1-n].x
					if(y[i]-culr>oliver[nxt].x)
					{
						cout<<b[i]<<' ';
						break;
					}
					long long cost=oliver[double_devide2(nxt,tr,i)].x-y[i];//pos of 1st unbeatable ahead,< r
					culr-=cost;
					status=1;
				}*/
			}
		}
		cout<<'\n';
	}
	return 0;
}
//O(QlogN)maybe =D
