#include <iostream>
#include<vector>
#include<string>
#include<fstream>
using namespace std;
struct Building
{
    int id;
    string name;
    double roofArea;
};
struct Tank
{
  int id;
  string name;
  double capacity;
  double currentLevel;
};
bool isDuplicateTank (const vector<Tank>& tanks,int id)
{
    for(const Tank& t:tanks)
    {
        if(t.id==id)
        {
            return true;
        }
    }
    return false;
}
saveBuildings{
    void saveBuildings(const vector<Building>& buildings)
    {
       ifstream inFile("buildings.txt");
       if(!inFile)
       {
           cout<<"No saved file founded.";
           return;
       }
       building.clear();
       while(id)
    }
}
int main()
{
    vector<Building>buildings;
    vector<Tank>tanks;
    int choice;
    do{
        cout<<"\n\n1.Add Building \n2.Display Buildings \n3.Search Buildings \n4.Add Tank \n5.Display Tanks \n6.Exit";
        cout<<"\nEnter your choice:";
        cin>>choice;
        if(choice==1)
        {
            cout<<"\nAdd Building is selected."<<endl;
            Building newBuilding;
            int newBuilding_id;
            cout<<"New Building ID:";
            cin>>newBuilding_id;
            bool duplicate=false;
            for(size_t i=0;i<buildings.size();i++)
            {
                if(buildings[i].id==newBuilding_id)
                {
                    duplicate=true;
                    break;
                }
            }
            if(duplicate)
            {
                cout<<"It is a duplicate.";
            }
            else
            {
                string newBuilding_name;
                cout<<"New Building Name:";
                cin.ignore();
                getline(cin,newBuilding_name);
                if(newBuilding_name.empty())
                {
                    cout<<"Name is empty. You must create a name.";
                }
                else
                {
                    double newBuilding_roofArea;
                    cout<<"New Building Roof Area:";
                    cin>>newBuilding_roofArea;
                    if(newBuilding_roofArea<=0)
                    {
                        cout<<"Roof area should be greater.";
                    }
                    else
                    {
                        newBuilding.id=newBuilding_id;
                        newBuilding.name=newBuilding_name;
                        newBuilding.roofArea=newBuilding_roofArea;
                        buildings.push_back(newBuilding);
                        cout<<"New building is successfully added.";
                    }
                }
            }
        }
        else if(choice==2)
        {
            cout<<"\nDisplay Buildings is selected."<<endl;
            if(buildings.empty())
            {
                cout<<"No buildings have been registered.";
            }
            else
            {
                for(size_t i=0;i<buildings.size();i++)
                {
                    cout<<"ID:"<<buildings[i].id<<endl;
                    cout<<"Name:"<<buildings[i].name<<endl;
                    cout<<"Roof Area:"<<buildings[i].roofArea<<endl;
                }
            }
        }
        else if(choice==3)
        {
            cout<<"\nSearch Buildings is selected.";
            int SearchId;
            cout<<"Enter search id:";
            cin>>SearchId;
            bool found=false;
            for(size_t i=0;i<buildings.size();i++)
            {
                if(buildings[i].id==SearchId)
                {
                    cout<<"ID:"<<buildings[i].id<<endl;
                    cout<<"Name:"<<buildings[i].name<<endl;
                    cout<<"Roof Area:"<<buildings[i].roofArea<<endl;
                    found=true;
                    break;
                }
            }
            if(!found)
            {
                cout<<"Building is not founded.";
            }
        }
        else if(choice==4)
        {
            cout<<"\nAdd Tank is selected.";
            int newTank_id;
            cout<<"\nNew Tank ID:";
            cin>>newTank_id;
            if(isDuplicateTank(tanks,newTank_id))
            {
                cout<<"Tank ID is duplicate.";
            }
            else
            {
                string newTank_name;
                cout<<"New Tank Name:";
                cin.ignore();
                getline(cin,newTank_name);
                if(newTank_name.empty())
                {
                    cout<<"You must give a name for it.";
                }
                else
                {
                    double newTank_capacity;
                    cout<<"New Tank Capacity:";
                    cin>>newTank_capacity;
                    if(newTank_capacity<=0)
                    {
                        cout<<"Capacity should be greater than this.";
                    }
                    else
                    {
                        double newTank_currentLevel;                  
                        cout<<"New Tank Current Water Level:";
                        cin>>newTank_currentLevel;
                        if(newTank_currentLevel<0 || newTank_currentLevel>newTank_capacity)
                        {
                            cout<<"Water Level does not exist.";
                        }
                        else
                        {
                            Tank newTank;
                            newTank.id=newTank_id;
                            newTank.name=newTank_name;
                            newTank.capacity=newTank_capacity;
                            newTank.currentLevel=newTank_currentLevel;
                            tanks.push_back(newTank);
                            cout<<"New Tank is successfully added.";
                        }
                    }   
                }       
            }
        }
        else if(choice==5)
        {
            cout<<"\nDisplay Tanks is selected.";
            if(tanks.empty())
            {
                cout<<"\nNo tanks have been added.";
            }
            else
            {
                for(size_t i=0;i<tanks.size();i++)
                {
                    cout<<"\nID:"<<tanks[i].id<<endl;
                    cout<<"Name:"<<tanks[i].name<<endl;
                    cout<<"Capacity:"<<tanks[i].capacity<<endl;
                    cout<<"Current Water:"<<tanks[i].currentLevel<<endl;
                }
            }
        }
        else if(choice==6)
        {
            cout<<"Exit is selected."<<endl;
            cout<<"Program exits.";
        }
        else
            cout<<"Invalid Choice."<<endl;
    }while(choice!=6);
    return 0;
}