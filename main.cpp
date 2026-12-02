#include <iostream>
#include<vector>
#include<string>
#include<fstream>
#include<cctype>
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
struct Rainfall
{
    int buildingsId;
    int tankId;
    string date;
    double rainfallMm;
};
struct Usage
{
    int tankId;
    string purpose;
    double litersUsed;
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
bool isDuplicateBuilding(const vector<Building>& buildings,int id)
{
    for(const Building& b:buildings)
    {
        if(b.id==id)
        {
            return true;
        }
    }
    return false;
}
void saveBuildings(const vector<Building>& buildings)
{
    ofstream outFile("buildings.txt");
    if(!outFile)
    {
        cout<<"Error in openning file.";
        return;
    }
    for(const auto& b: buildings)
    {
        outFile<<b.id<<","<<b.name<<","<<b.roofArea<<"\n";
    }
    outFile.close();
    cout<<"File saved successfully.";
}
void loadBuildings(vector<Building>& buildings)
{
    ifstream inFile("buildings.txt");
    if(!inFile)
    {
        cout<<"No saved building file is found.";
        return;
    }
    buildings.clear();
    string line;
    while(getline(inFile,line))
    {
        if(line.empty())
        {
            continue;
        }
        size_t pos1=line.find(',');
        size_t pos2=line.find(',',pos1+1);
        if(pos1==string::npos || pos2==string::npos)
        {
            continue;
        }
        Building b;
        b.id=stoi(line.substr(0,pos1));
        b.name=line.substr(pos1+1,pos2-pos1-1);
        b.roofArea=stod(line.substr(pos2+1));
        buildings.push_back(b);
    }
    inFile.close();
    cout<<"Buildings loaded successfully.\n";
}
void saveTanks(const vector<Tank>& tanks)
{
    ofstream outFile("tanks.txt");
    if(!outFile)
    {
        cout<<"Error in openning file.";
        return;
    }
    for(const auto& t: tanks)
    {
        outFile<<t.id<<","<<t.name<<","<<t.capacity<<","<<t.currentLevel<<"\n";
    }
    outFile.close();
    cout<<"File saved successfully.";
}
void loadTanks(vector<Tank>& tanks)
{
    ifstream inFile("tanks.txt");
    if(!inFile)
    {
        cout<<"No saved tank file is found.\n";
        return;
    }
    tanks.clear();
    string line;
    while(getline(inFile,line))
    {
        if(line.empty())
        {
            continue;
        }
        size_t pos1=line.find(',');
        size_t pos2=line.find(',',pos1+1);
        size_t pos3=line.find(',',pos2+1);
        if(pos1==string::npos || pos2==string::npos || pos3==string::npos)
        {
            continue;
        }
        Tank t;
        t.id=stoi(line.substr(0,pos1));
        t.name=line.substr(pos1+1,pos2-pos1-1);
        t.capacity=stod(line.substr(pos2+1,pos3-pos2-1));
        t.currentLevel=stod(line.substr(pos3+1));
        tanks.push_back(t);
    }
    inFile.close();
    cout<<"Tank loaded successfully.\n";
}
void saveRainfalls(const vector<Rainfall>& rainfalls)
{
    ofstream outFile("rainfalls.txt");
    if(!outFile)
    {
        cout<<"Error in openning file.";
        return;
    }
    for(const auto& r: rainfalls)
    {
        outFile<<r.buildingsId<<","<<r.tankId<<","<<r.date<<","<<r.rainfallMm<<"\n";
    }
    outFile.close();
    cout<<"File saved successfully.\n";
}
void loadRainfalls(vector<Rainfall>& rainfalls)
{
    ifstream inFile("rainfalls.txt");
    if(!inFile)
    {
        cout<<"No saved rainfall file is found.\n";
        return;
    }
    rainfalls.clear();
    string line;
    while(getline(inFile,line))
    {
        if(line.empty())
        {
            continue;
        }
        size_t pos1=line.find(',');
        size_t pos2=line.find(',',pos1+1);
        size_t pos3=line.find(',',pos2+1);
        if(pos1==string::npos || pos2==string::npos || pos3==string::npos)
        {
            continue;
        }
        Rainfall r;
        r.buildingsId=stoi(line.substr(0,pos1));
        r.tankId=stoi(line.substr(pos1+1,pos2-pos1-1));
        r.date=line.substr(pos2+1,pos3-pos2-1);
        r.rainfallMm=stod(line.substr(pos3+1));
        rainfalls.push_back(r);
    }
    inFile.close();
    cout<<"Rainfall loaded successfully.\n";
}
void saveUsages(const vector<Usage>& usages)
{
    ofstream outFile("usages.txt");
    if(!outFile)
    {
        cout<<"Error in openning file.";
        return;
    }
    for(const auto& u: usages)
    {
        outFile<<u.tankId<<","<<u.purpose<<","<<u.litersUsed<<"\n";
    }
    outFile.close();
    cout<<"File saved successfully.\n";
}
void loadUsages(vector<Usage>& usages)
{
    ifstream inFile("usages.txt");
    if(!inFile)
    {
        cout<<"No saved usage file is found.\n";
        return;
    }
    usages.clear();
    string line;
    while(getline(inFile,line))
    {
        if(line.empty())
        {
            continue;
        }
        size_t pos1=line.find(',');
        size_t pos2=line.find(',',pos1+1);
        if(pos1==string::npos || pos2==string::npos)
        {
            continue;
        }
        Usage u;
        u.tankId=stoi(line.substr(0,pos1));
        u.purpose=line.substr(pos1+1,pos2-pos1-1);
        u.litersUsed=stod(line.substr(pos2+1));
        usages.push_back(u);
    }
    inFile.close();
    cout<<"Usage loaded successfully.\n";
}
int main()
{
    vector<Building>buildings;
    loadBuildings(buildings);
    vector<Tank>tanks;
    loadTanks(tanks);
    vector<Rainfall>rainfalls;
    loadRainfalls(rainfalls);
    vector<Usage>usages;
    loadUsages(usages);
    int choice;
    do{
        cout<<"\n\n1.Add Building \n2.Display Buildings \n3.Search Buildings \n4.Add Tank \n5.Display Tanks \n6.Record Water Usage \n7.Record Rainfall \n8.Modify Building \n9.Search Tank \n10.Modify Tank \n11.Summary Report \n12.Exit";
        cout<<"\nEnter your choice:";
        cin>>choice;
        if(cin.fail())
        {
            cin.clear();
            cin.ignore(1000,'\n');
            cout<<"Invalid input.\n";
            continue;
        }
        if(choice==1)
        {
            cout<<"\nAdd Building is selected."<<endl;
            Building newBuilding;
            int newBuilding_id;
            cout<<"New Building ID:";
            cin>>newBuilding_id;
            if(newBuilding_id<=0)
            {
                cout<<"Building ID must be positive.\n";
                continue;
            }
            if(isDuplicateBuilding(buildings, newBuilding_id))
            {
                cout<<"Building ID is duplicate.\n";
                continue;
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
            cout<<"\nEnter search id:";
            cin>>SearchId;
            if(SearchId<=0)
            {
                cout<<"Building ID must be positive.\n";
                continue;
            }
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
                cout<<"Building is not found.";
            }
        }
        else if(choice==4)
        {
            cout<<"\nAdd Tank is selected.";
            int newTank_id;
            cout<<"\nNew Tank ID:";
            cin>>newTank_id;
            if(newTank_id<=0)
            {
                cout<<"Tank ID must be positive.\n";
                continue;
            }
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
            cout<<"\nRecord Water Usage is selected.";
            int tankId;
            cout<<"ID of Tank used:";
            cin>>tankId;
            if(tankId<=0)
            {
                cout<<"Tank ID must be positive.\n";
                continue;
            }
            bool found=false;
            size_t tIndex=0;
            for(size_t i=0; i<tanks.size(); i++)
            {
                if(tanks[i].id== tankId)
                {
                    found=true;
                    tIndex=i;
                    break;
                }
            }
            if(!found)
            {
                cout<<"Tank ID not found.";
                continue;
            }
            double litersUsed;
            cout<<"Liters used:";
            cin>>litersUsed;
            if(litersUsed<=0)
            {
                cout<<"Water Usage must be greater than zero.";
                continue;
            }
            if(litersUsed>tanks[tIndex].currentLevel)
            {
                cout<<"Not enough water in tank.";
                continue;
            }
            tanks[tIndex].currentLevel-=litersUsed;
            string purpose;
            cout<<" Purpose is what ? Gardening (or) Cleaning :";
            cin.ignore();
            getline(cin,purpose);
            if(purpose.empty())
            {
                cout<<"Purpose can't be empty.\n";
                continue;
            }
            Usage u;
            u.tankId=tankId;
            u.purpose=purpose;
            u.litersUsed=litersUsed;
            usages.push_back(u);
            cout<<"Usage is Recorded.\n";
            cout<<"Remaining water level is "<<tanks[tIndex].currentLevel;
        }
        else if(choice==7)
        {
            cout<<"\nRecord Rainfall is selected.";
            int bId;
            cout<<"Building ID:";
            cin>>bId;
            if(bId<=0)
            {
                cout<<"Building ID must be positive.\n";
                continue;
            }
            bool buildingFound=false;
            size_t bIndex=0;
            for(size_t i=0; i<buildings.size(); i++)
            {
                if(buildings[i].id==bId)
                {
                    buildingFound=true;
                    bIndex=i;
                    break;
                }
            }
            if(!buildingFound)
            {
                cout<<"Building ID is not found.";
                continue;
            }
            int tId;
            cout<<"Tank ID:";
            cin>>tId;
            if(tId<=0)
            {
                cout<<"Tank ID must be positive.\n";
                continue;
            }
            bool tankFound=false;
            size_t tIndex=0;
            for(size_t i=0; i<tanks.size(); i++)
            {
                if(tanks[i].id==tId)
                {
                    tankFound=true;
                    tIndex=i;
                    break;
                }
            }
            if(!tankFound)
            {
                cout<<"Tank ID is not found.";
                continue;
            }
            string date;
            cout<<"Enter Date:";
            cin>>date;
            bool validDate=true;
            if(date.length()!=10 || date[4]!='-' || date[7]!='-')
            {
                cout<<"Invalid date.\n";
                continue;
            }
            for(size_t i=0; i<date.length(); i++)
            {
                if(i==4 || i==7)
                {
                    continue;
                }
                if(!isdigit(static_cast<unsigned char>(date[i])))
                {
                    cout<<"Invalid Date.\n";
                    validDate=false;
                    break;
                }
            }
            if(!validDate)
            {
                continue;
            }
            int month=stoi(date.substr(5,2));
            int day=stoi(date.substr(8,2));
            if(month<1 || month>12 || day<1 || day>31)
            {
                cout<<"Invalid month or day in date.\n";
                continue;
            }
            double rainMm;
            cout<<"Rain Fall in mm:";
            cin>>rainMm;
            if(rainMm<=0)
            {
                cout<<"Rainfall must be greater than zero.";
                continue;
            }
            double collected=buildings[bIndex].roofArea*rainMm;
            tanks[tIndex].currentLevel+=collected;
            if (tanks[tIndex].currentLevel>tanks[tIndex].capacity) 
            {
                cout<<"Tank is full. Water is overflowing.\n";
                tanks[tIndex].currentLevel=tanks[tIndex].capacity;
            }
            Rainfall r;
            r.buildingsId=bId;
            r.tankId=tId;
            r.date=date;
            r.rainfallMm=rainMm;
            rainfalls.push_back(r);
            cout<<"Liters Added:"<<collected<<endl;
            cout<<"New tank level:"<<tanks[tIndex].currentLevel;
        }
        else if(choice==8)
        {
            cout<<"\nModify Building is selected.";
            int targetId;
            cout<<"Building ID to Modify:";
            cin>>targetId;
            if(targetId<=0)
            {
                cout<<"Building ID must be positive.\n";
                continue;
            }
            bool found=false;
            size_t bIndex=0;
            for(size_t i=0; i<buildings.size(); i++)
            {
                if(buildings[i].id==targetId)
                {
                    found=true;
                    bIndex=i;
                    break;
                }
            }
            if(!found)
            {
                cout<<"Building is not found.\n";
                continue;
            }
            string newName;
            cout<<"New Building Name:";
            cin.ignore();
            getline(cin,newName);
            if(newName.empty())
            {
                cout<<"Name cannot be empty. Modification cancelled.\n";
                continue;
            }
            double newArea;
            cout<<"New Roof Area:";
            cin>>newArea;
            if(newArea<=0)
            {
                cout<<"Roof area must be greater than zero. Modification cancelled.\n";
                continue;
            }
            buildings[bIndex].name=newName;
            buildings[bIndex].roofArea=newArea;
            cout<<"Buildings updated successfully.\n";
        }
        else if(choice==9)
        {
            cout<<"\nSearch Tank is selected.";
            int searchId;
            cout<<"Enter search id:";
            cin>>searchId;
            if(searchId<=0)
            {
                cout<<"Tank ID must be positive.";
                continue;
            }
            bool found=false;
            for(size_t i=0; i<tanks.size(); i++)
            {
                if(tanks[i].id==searchId)
                {
                    cout<<"ID:"<<tanks[i].id<<endl;
                    cout<<"Name:"<<tanks[i].name<<endl;
                    cout<<"Capacity:"<<tanks[i].capacity<<endl;
                    cout<<"Current Water Level:"<<tanks[i].currentLevel<<endl;
                    found=true;
                    break;
                }
            }
            if(!found)
            {
                cout<<"Tank is not found.";
            }
        }
        else if(choice==10)
        {
            cout<<"\nModify Tank is selected.";
            int targetId;
            cout<<"Enter Tank ID to modify:";
            cin>>targetId;
            if(targetId<=0)
            {
                cout<<"Tank ID must be positive.\n";
                continue;
            }
            bool found=false;
            size_t tIndex=0;
            for(size_t i=0; i<tanks.size(); i++)
            {
                if(tanks[i].id==targetId)
                {
                    found=true;
                    tIndex=i;
                    break;
                }
            }
            if(!found)
            {
                cout<<"Tank is not found.\n";
                continue;
            }
            string newName;
            cout<<"New Tank Name:";
            cin.ignore();
            getline(cin,newName);
            if(newName.empty())
            {
                cout<<"Name cannot be empty. Modification cancelled.\n";
                continue;
            }
            double newCapacity;
            cout<<"New Tank Capacity:";
            cin>>newCapacity;
            if(newCapacity<=0)
            {
                cout<<"Capacity must be greater than zero. Modification cancelled.\n";
                continue;
            }
            double newLevel;
            cout<<"New Water Level:";
            cin>>newLevel;
            if(newLevel<0 || newLevel>newCapacity)
            {
                cout<<"Water limit does not exists. Modification cancelled.\n";
                continue;
            }
            tanks[tIndex].name=newName;
            tanks[tIndex].capacity=newCapacity;
            tanks[tIndex].currentLevel=newLevel;
            cout<<"Tanks updated successfully.\n";
        }
        else if(choice==11)
        {
            cout<<"Summary Report is selected.\n";
            double totalCollected=0;
            double totalOverflow=0;
            for(const auto& r:rainfalls)
            {
                double roofArea=0;
                bool bFound=false;
                for(const auto& b:buildings)
                {
                    if(b.id==r.buildingsId)
                    {
                        roofArea=b.roofArea;
                        bFound=true;
                        break;
                    }
                }
                double tankCap=0;
                bool tFound=false;
                for(const auto& t:tanks)
                {
                    if(t.id==r.tankId)
                    {
                        tankCap=t.capacity;
                        tFound=true;
                        break;
                    }
                }
                if(bFound && tFound)
                {
                    double rawWater=roofArea*r.rainfallMm;
                    if(rawWater>tankCap)
                    {
                        totalCollected+=tankCap;
                        totalOverflow+=(rawWater-tankCap);
                    }
                    else
                    {
                        totalCollected+=rawWater;
                    }
                }
            }
            double totalUsed=0;
            for(const auto& u:usages)
            {
                totalUsed+=u.litersUsed;
            }
            cout<<"\n-----SUMMARY REPORTS-----\n";
            cout<<"Total Water Collected:"<<totalCollected<<" Liters\n";
            cout<<"Total Water Used:"<<totalUsed<<" Liters\n";
            cout<<"Total Overflow of Water:"<<totalOverflow<<" Liters\n";
            cout<<"\n-----TANK STATUS AND MAINTENANCE-----\n";
            if(tanks.empty())
            {
                cout<<"No tank available.\n";
            }
            else
            {
                for(const auto& t:tanks)
                {
                    cout<<"Tank:"<<t.name<<"(ID:"<<t.id<<") | Level:"<<t.currentLevel<<"/"<<t.capacity<<"Liters\n";
                    if(t.currentLevel>=t.capacity)
                    {
                        cout<<"Maintenance: Tank full - check overflow / clean filter.\n";
                    }
                    else if(t.currentLevel<=0)
                    {
                        cout<<"Maintenance: Tank empty - inspect tank / outlet.\n";
                    }
                    else
                    {
                        cout<<"Maintenance: Normal operation.\n";
                    }
                }
            }
        }
        else if(choice==12)
        {
            cout<<"Exit is selected."<<endl;
            cout<<"Program exits.";
            saveBuildings(buildings);
            saveTanks(tanks);
            saveRainfalls(rainfalls);
            saveUsages(usages);
        }
        else
        {
            cout<<"Invalid Choice."<<endl;
        }
    }while(choice!=12);
    return 0;
}