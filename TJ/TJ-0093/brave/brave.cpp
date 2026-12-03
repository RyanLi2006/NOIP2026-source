#include<bits/stdc++.h>
using namespace std;
const int NMAX = 6e5+100;
long long c,t,n,q;
const int INDMIN = -1e9-100;



int b,y,r;

int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--)
	{
		vector<long long>Bmsta;
		vector<long long>Bmstx;	
		//1.总输入 
		cin>>n>>q;
	
		Bmsta.push_back(0);
		Bmstx.push_back(INDMIN);
		for(int i=1;i<=n;++i)
		{
			long long cur_a;
			cin>>cur_a;
			Bmsta.push_back(cur_a);
		}
		for(int i=1;i<=n;++i)
		{
			long long cur_x;
			cin>>cur_x;
			Bmstx.push_back(cur_x);
		}
		//2.分问题 
		while(q--)
		{
			vector<long long>msta;
			vector<long long>mstx;
			
			for(int i=0;i<=n;++i) mstx.push_back(Bmstx[i]);
			for(int i=0;i<=n;++i) msta.push_back(Bmsta[i]);
			cin>>b>>y>>r; 
			long long face = 1;//向前 
			while(1)
			{
				//2.1找到第一个>该位置的
				if(face == 1)
				{
					long long ind = upper_bound(mstx.begin()+1,mstx.begin()+mstx.size(),y)-mstx.begin();
					//cout<<ind<<"-"<<mstx[ind]<<" "<<y<<" "<<b<<" "<<r<<endl;
					//没有了 
					if(ind == mstx.size())
					{
						cout<<b<<" ";
						break;
					}
					//走不到了 
					if(mstx[ind]-y > r)
					{
						cout<<b<<" ";
						break;
					}
					r -= mstx[ind]-y;
					y = mstx[ind];
					if(msta[ind]<=b) //删除并继续 
					{
						b += msta[ind];
						msta.erase(msta.begin()+ind,msta.begin()+ind+1);
						mstx.erase(mstx.begin()+ind,mstx.begin()+ind+1);
					}
					else//折返 
					{
						face = -face;
					}
				}
				else//朝向背面 
				{
					long long ind = upper_bound(mstx.begin()+1,mstx.begin()+mstx.size(),y)-mstx.begin()-1;
					//没有了 
					if(ind == 0)
					{
						cout<<b<<" ";
						break;
					}
					//走不到了 
					if(abs(mstx[ind]-y) > r)
					{
						cout<<b<<" ";
						break;
					}
					r -= mstx[ind]-y;
					y = mstx[ind];
					if(msta[ind]<=b) //删除并继续 
					{
						b += msta[ind];
						msta.erase(msta.begin()+ind,msta.begin()+ind+1);
						mstx.erase(mstx.begin()+ind,mstx.begin()+ind+1);
					}
					else//折返 
					{
						face = -face;
					}
				}
			}
		}
		cout<<"\n";
	}
	return 0;
} 
