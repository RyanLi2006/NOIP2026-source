#include <iostream>
#include <cstring>
#include <cstdio>
using namespace std;
struct monster
{
    long long attack,location;
}monsters[500005];
long long deaths[500005];//no long long or to see god!
int main()//15 pts
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int c,T;
    cin >> c >> T;
    while(T--)
    {
        int nums,chances;
        cin >> nums >> chances;
        for(int i = 1;i <= nums;i++)
        {
            cin >> monsters[i].attack;
        }
        for(int i = 1;i <= nums;i++)
        {
            cin >> monsters[i].location;
        }
        for(int j = 1;j <= chances;j++)//Let's Begin!
        {
            memset(deaths,0,sizeof(deaths));//init
            long long attacks,locations,times;
            int failed = 0;
            bool reversed = false;//false -> +,true -> -
            cin >> attacks >> locations >> times;
            long long cur = 1,values = -1;
            while(times > 0)
            {
                bool found = false;
                if(!reversed)
                {
                    for(int i = cur;i <= nums;i++)//find
                    {
                        if(deaths[i])continue;
                        if(monsters[i].location > locations)
                        {
                            cur = i;
                            found = true;
                            values = monsters[i].location - locations;
                            break;
                        }
                    }
                    if(!found)
                    {
                        break;
                    }
                }
                else
                {
                    for(int i = cur;i >= 1;i--)//find
                    {
                        if(deaths[i])continue;
                        if(monsters[i].location < locations)
                        {
                            cur = i;
                            found = true;
                            values = locations - monsters[i].location;
                            break;
                        }
                    }
                    if(!found)
                    {
                        break;
                    }
                }
                //fight!
                times -= values;//cost times
                if(times < 0)
                {
                    break;
                }
                locations = monsters[cur].location;
                if(attacks >= monsters[cur].attack)
                {
                    failed = 0;
                    attacks += monsters[cur].attack;
                    deaths[cur] = 1;
                }
                else
                {
                    failed++;
                    if(reversed)
                    {
                        reversed = false;
                    }
                    else
                    {
                        reversed = true;
                    }
                }
                if(failed >= 2)
                {
                    break;
                }
            }//time's up
            cout << attacks << " ";
        }
        cout << endl;
    }
    fclose(stdin);
    fclose(stdout);
    return 0;
}
