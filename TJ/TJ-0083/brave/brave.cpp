#include <algorithm>
#include <iostream>
#include <memory.h>
#include <vector>

using i64 = long long;


i64 read()
{
		i64 x = 0, f = 1;
		char ch = getchar_unlocked();
		while(ch > '9' || ch < '0')
		{
				ch = getchar_unlocked();
				if(ch == '-') f = -1;
		}
		while(ch >= '0' && ch <= '9')
		{
				x = x * 10 + (ch - '0');
				ch = getchar_unlocked();
		}
		return x * f;
}

i64 gcd(i64 a, i64 b)
{
        if(b == 0) return a;
        return gcd(b, a % b);
}

i64 low_bound(std::vector<i64> a,i64 y)
{
        i64 n = a.size();//n = 5
        i64 l = 0,r = n;
        for(;l != r&&l != r-1;)
        {                //l = 1,r = 2
                i64 mid = (r+l+1)/2;
                if(a[mid]>y) r=mid;
                else l = mid;
        }
        if(a[l]>y) return -1;
        return l;
}
i64 lowe_bound(std::vector<i64> a,i64 y)
{
        i64 ans = 0;
        for(i64 &i:a) if(i<y) ans++;
        return ans;
}
i64 search(std::vector<i64> a,i64 y)
{
        i64 ans = -1;
        i64 n = a.size();
        for(i64 i=0;i<n;i++) if(a[i]==y) ans=i;
        return ans;
}

i64 c = 0, t = 0, n = 1, q = 1;
i64 min(i64 a, i64 b)
{
        return a < b ? a : b;
}
void log(std::vector<i64> a)
{
        for(i64 &i:a) std::cout<<i<<" ";
        return;
}

int main()
{
        freopen("brave.in", "r", stdin);
        freopen("brave.out", "w", stdout);
		c = read();
        t = read();

        while(t--)
        {
                n = read();
                q = read();
                std::vector<i64> a(n), x(n);/*attack & (x,0)*/
                for(i64 i = 0;i < n;i++)
                        std::cin>>a[i];
                for(i64 i = 0;i < n;i++)
                        std::cin>>x[i];

                i64 b = 0, y = 0, r = 0;
                for(;q--;)
                {
                        std::cin>>b>>y>>r;
                        //b = read();/*this time attack*/
                        //y = read();/*this time (y,0) start*/
                        //r = read();/*this time spare time*/
                        i64 face = 1;/*face right*/
                        //sort(x.begin(),x.end());
                        i64 place = lowe_bound(x,y);
                        //std::cout<<place<<" ";
                        r = min(r,100000);
                        for(;r>0;r--)
                        {
                                y=y+face;
                                int se = search(x,y);
                                if(y==-2) {
                                }
                                if(se!=-1)
                                {
                                        if(a[se]<=b){
                                            b = b+a[se];
                                            x[se]=0x3f3f3f3f;
                                        }
                                        else face = -face;
                                }
                        }
                        std::cout<<b<<" ";
                }
                std::cout<<"\n";
        }
		return 0;
}
