#include<iostream>
#include<string>
using namespace std;
class Land
{
private:
    int landid;
    float area;
    string soiltype;
    string irrigationsource;
    bool wateravailability;
public:
    int getLandId()
    {
        return landid;
    }
    float getArea()
    {
        return area;
    }
    void setLandId(int id)
    {
        landid=id;
    }
    void getLandDetails()
    {
        cout<<"Enter the Area(acres) of the Land: ";
        cin>>area;
        cout<<"Enter the Soil Type: ";
        getline(cin>>ws,soiltype);
        cout<<"Enter the Irrigation Source: ";
        getline(cin>>ws,irrigationsource);
        cout<<"Enter the Water Availability (0/1): ";
        cin>>wateravailability;
        cout<<endl;
    }
    void displayLandDetails()
    {
        cout<<"\n============== Land Details =============="<<endl;
        cout<<"Land ID: "<<landid<<endl;
        cout<<"Total Area(acres): "<<area<<endl;
        cout<<"Soil Type: "<<soiltype<<endl;
        cout<<"Irrigation Source: "<<irrigationsource<<endl;
        cout<<"Water Availability: "
            <<(wateravailability?"Available":"Not Available")<<endl;
    }
    int searchLand(int id)
    {
        if(landid==id)
        {
            displayLandDetails();
            return 1;
        }
        return 0;
    }
    void updateLandDetails()
    {
        cout<<"\nEnter New Land ID: ";
        cin>>landid;
        cout<<"Enter New Area of the Land: ";
        cin>>area;
        cout<<"Enter New Soil Type: ";
        getline(cin>>ws,soiltype);
        cout<<"Enter New Irrigation Source: ";
        getline(cin>>ws,irrigationsource);
        cout<<"Enter New Water Availability (0/1): ";
        cin>>wateravailability;
        cout<<"\nLand Details Updated Successfully!"<<endl<<endl;
    }
    void modifyLandDetails()
    {
        cout<<"\nEnter New Land ID: ";
        cin>>landid;
        cout<<"Enter New Area of the Land: ";
        cin>>area;
        cout<<"Enter New Soil Type: ";
        getline(cin>>ws,soiltype);
        cout<<"Enter New Irrigation Source: ";
        getline(cin>>ws,irrigationsource);
        cout<<"Enter New Water Availability (0/1): ";
        cin>>wateravailability;
        cout<<"\nLand Details modified Successfully!"<<endl<<endl;
    }
};
class Crop
{
private:
    int cropid;
    string cropname;
    string season;
    int duration;
    float seedrate;
    float waterneed;
public:
    int getCropId()
    {
        return cropid;
    }
    string getSeason()
    {
        return season;
    }
    void setCropId(int id)
    {
        cropid=id;
    }
    void getCropDetails()
    {
        cout<<"\nEnter the Crop ID: ";
        cin>>cropid;
        cout<<"Enter the Crop Name: ";
        getline(cin>>ws,cropname);
        cout<<"Enter the Season: ";
        getline(cin>>ws,season);
        cout<<"Enter the Crop Duration(months): ";
        cin>>duration;
        cout<<"Enter the Seed Rate(in Rs): ";
        cin>>seedrate;
        cout<<"Enter Amount of Water needed(in lts): ";
        cin>>waterneed;
    }
    void displayCropDetails()
    {
        cout<<"\nCrop ID: "<<cropid<<endl;
        cout<<"Crop Name: "<<cropname<<endl;
        cout<<"Season: "<<season<<endl;
        cout<<"Crop Duration: "<<duration<<" Months"<<endl;
        cout<<"Seed Rate: "<<seedrate<<" Rs"<<endl;
        cout<<"Water Need: "<<waterneed<<" lts"<<endl;
    }
    int searchCrop(int id)
    {
        if(cropid==id)
        {
            displayCropDetails();
            return 1;
        }
        return 0;
    }
    void modifyCropDetails()
    {
        cout<<"\nEnter New Crop Name: ";
        getline(cin>>ws,cropname);
        cout<<"Enter New Season: ";
        getline(cin>>ws,season);
        cout<<"\nCrop Details Modified Successfully!\n";
    }
    void updateCropDetails()
    {
        cout<<"\nEnter New Crop Name: ";
        getline(cin>>ws,cropname);
        cout<<"Enter New Season: ";
        getline(cin>>ws,season);
        cout<<"Enter New Crop Duration: ";
        cin>>duration;
        cout<<"Enter New Seed Rate: ";
        cin>>seedrate;
        cout<<"Enter New Water Need: ";
        cin>>waterneed;
        cout<<"\nCrop Details Updated Successfully!\n";
    }
};
class CropPlanner
{
private:
    int planid;
    int landid;
    int cropid;
    string season;
    float plannedarea;
    bool status;
public:
    int getPlanId()
    {
        return planid;
    }
    void getPlanDetails()
    {
        cout<<"Enter Plan ID: ";
        cin>>planid;
        cout<<"Enter Land ID: ";
        cin>>landid;
        cout<<"Enter Crop ID: ";
        cin>>cropid;
        cout<<"Enter Season: ";
        getline(cin>>ws,season);
        cout<<"Enter Planned Area (acres): ";
        cin>>plannedarea;
        status=true;
    }
    int getLandId()
    {
        return landid;
    }
    int getCropId()
    {
        return cropid;
    }
    string getPlanSeason()
    {
        return season;
    }
    float getPlannedArea()
    {
        return plannedarea;
    }
    void displayPlanDetails()
    {
        cout<<"\n========== CROP PLAN DETAILS =========="<<endl;
        cout<<"Plan ID: "<<planid<<endl;
        cout<<"Land ID: "<<landid<<endl;
        cout<<"Crop ID: "<<cropid<<endl;
        cout<<"Season: "<<season<<endl;
        cout<<"Planned Area: "<<plannedarea<<" acres"<<endl;
        cout<<"Plan Status: "<<(status?"Active":"Inactive")<<endl;
    }
};
class ResourceManager
{
    int resourceid;
    string resourcename;
    float quantity;
    string unit;
    float cost;
};
class FarmSchedule
{
    int activityid;
    string activityname;
    string date;
};
class YieldManagement
{
    int yieldid;
    float yieldquantity;
    float productioncost;
    float sellingprice;
};
struct ReportManager
{

};
int main()
{
    int n,id,choice;
    int found=0;
    cout<<"Enter Number of Lands: ";
    cin>>n;
    if(n<=0 || n>100)
    {
        cout<<"Invalid Number of Lands!";
        return 0;
    }
    Land l[100];
    for(int i=0;i<n;i++)
    {
        cout<<"\nEnter Details for Land "<<i+1<<endl;
        int newId;
        int duplicate;
        do
        {
            duplicate=0;
            cout<<"Enter Land ID: ";
            cin>>newId;
            if(l[i].getLandId() == newId)
            {
                for(int j=i;j<n-1;j++)
                {
                    duplicate=1;
                    cout<<"\nLand ID Already Exists!";
                    cout<<"\nPlease Enter a Different Land ID.\n";
                    break;
                }
            }
        } while(duplicate==1);
        l[i].setLandId(newId);
        l[i].getLandDetails();
    }
    do
    {
        cout<<"\n========== LAND MANAGEMENT SYSTEM ==========\n";
        cout<<"1.Search Land by ID"<<endl;
        cout<<"2.Display All Land Details"<<endl;
        cout<<"3.Modify land Details"<<endl;
        cout<<"4.Update Land Details"<<endl;
        cout<<"5.Add Land"<<endl;
        cout<<"6.Delete Land"<<endl;
        cout<<"7.Exit"<<endl;
        cout<<"Enter Your Choice: ";
        cin>>choice;
        switch(choice)
        {
        case 1:
        {
            cout<<"Enter Land ID to Search: ";
            cin>>id;
            found=0;
            for(int i=0; i<n; i++)
            {
                if(l[i].searchLand(id))
                {
                    found=1;
                    break;
                }
            }
            if(found==0)
            {
                cout<<"\nLand ID Not Found!"<<endl;
            }
            break;
        }
        case 2:
        {
            for(int i=0;i<n;i++)
            {
                l[i].displayLandDetails();
            }
            break;
        }
        case 3:
        {
            int updateid;
            int updateFound=0;
            cout<<"Enter Land ID to Modify: ";
            cin>>updateid;
            for(int i=0;i<n;i++)
            {
                if(l[i].searchLand(updateid))
                {
                    l[i].modifyLandDetails();
                    updateFound=1;
                    break;
                }
            }
            if(updateFound==0)
            {
                cout<<"\nLand ID Not Found!"<<endl;
            }
            break;
        }
        case 4:
        {
            int updateid;
            int updateFound=0;
            cout<<"Enter Land ID to Update: ";
            cin>>updateid;
            for(int i=0;i<n;i++)
            {
                if(l[i].searchLand(updateid))
                {
                    l[i].updateLandDetails();
                    updateFound=1;
                    break;
                }
            }
            if(updateFound==0)
            {
                cout<<"\nLand ID Not Found!"<<endl;
            }
            break;
        }
        case 5:
        {
            if(n>=100)
            {
                cout<<"\nLand List is Full! Cannot Add More."<<endl;
                break;
            }
            int newId;
            int duplicate;
            cout<<"\nEnter Details for New Land"<<endl;
            do
            {
                duplicate=0;
                cout<<"Enter Land ID: ";
                cin>>newId;
                for(int i=0;i<n;i++)
                {
                    if(l[i].getLandId()==newId)
                    {
                        duplicate=1;
                        cout<<"\nLand ID Already Exists!";
                        cout<<"\nPlease Enter a Different Land ID.\n";
                        break;
                    }
                }
            } while(duplicate==1);
            l[n].setLandId(newId);
            l[n].getLandDetails();
            n++;
            cout<<"\nLand Added Successfully!"<<endl;
            break;
        }
        case 6:
        {
            int deleteid;
            int deletefound=0;
            if(n==0)
            {
                cout<<"\n No lands to delete!"<<endl;
                break;
            }
            cout<<"Enter landid to delete: ";
            cin>>deleteid;
            for(int i=0;i<n;i++)
            {
                if(l[i].getLandId()==deleteid)
                {
                    for(int j=i; j<n-1; j++)
                    {
                        l[j]=l[j+1];
                    }
                    n--;
                    deletefound=1;
                    cout<<"Land deleted successfully";
                    break;
                }
            }
            if(deletefound==0)
            {
                cout<<"\nLand Id not found"<<endl;
            }
            break;
        }
        case 7:
        {
            cout<<"Thank You for Using Land Management System!";
            break;
        }
        default:
        {
            cout<<"Invalid Choice! Try Again."<<endl;
        }
        }

    } while(choice!=7);
    Crop c;
    c.getCropDetails();
    c.displayCropDetails();
    Crop crops[100];
    crops[0]=c;
    int cropCount=1;
    int cropChoice,cropId;
    int cropFound;
    do
    {
        cout<<"\n========== CROP MANAGEMENT SYSTEM ==========\n";
        cout<<"1. Add Crop"<<endl;
        cout<<"2. Display All Crops"<<endl;
        cout<<"3. Search Crop"<<endl;
        cout<<"4. Modify Crop"<<endl;
        cout<<"5. Update Crop"<<endl;
        cout<<"6. Delete Crop"<<endl;
        cout<<"7. Exit"<<endl;
        cout<<"Enter Your Choice: ";
        cin>>cropChoice;
        switch(cropChoice)
        {
        case 1:
        {
            if(cropCount>=100)
            {
                cout<<"Crop List is Full!";
                break;
            }
            int duplicate;
            do
            {
                duplicate=0;
                cout<<"Enter Crop ID: ";
                cin>>cropId;
                for(int i=0;i<cropCount;i++)
                {
                    if(crops[i].getCropId()==cropId)
                    {
                        duplicate=1;
                        cout<<"Crop ID Already Exists!\n";
                        break;
                    }
                }
            }while(duplicate==1);
            crops[cropCount].setCropId(cropId);
            crops[cropCount].getCropDetails();
            cropCount++;
            cout<<"Crop Added Successfully!\n";
            break;
        }
        case 2:
        {
            for(int i=0;i<cropCount;i++)
            {
                crops[i].displayCropDetails();
            }
            break;
        }
        case 3:
        {
            cout<<"Enter Crop ID to Search: ";
            cin>>cropId;
            cropFound=0;
            for(int i=0;i<cropCount;i++)
            {
                if(crops[i].searchCrop(cropId))
                {
                    cropFound=1;
                    break;
                }
            }
            if(cropFound==0)
                cout<<"Crop ID Not Found!\n";
            break;
        }
        case 4:
        {
            cout<<"Enter Crop ID to Modify: ";
            cin>>cropId;
            cropFound=0;
            for(int i=0;i<cropCount;i++)
            {
                if(crops[i].getCropId()==cropId)
                {
                    crops[i].modifyCropDetails();
                    cropFound=1;
                    break;
                }
            }
            if(cropFound==0)
                cout<<"Crop ID Not Found!\n";
               break;
        }
        case 5:
        {
            cout<<"Enter Crop ID to Update: ";
            cin>>cropId;
            cropFound=0;
            for(int i=0;i<cropCount;i++)
            {
                if(crops[i].getCropId()==cropId)
                {
                    crops[i].updateCropDetails();
                    cropFound=1;
                    break;
                }
            }
            if(cropFound==0)
                cout<<"Crop ID Not Found!\n";
            break;
        }
        case 6:
        {
            cout<<"Enter Crop ID to Delete: ";
            cin>>cropId;
            cropFound=0;
            for(int i=0;i<cropCount;i++)
            {
                if(crops[i].getCropId()==cropId)
                {
                    for(int j=i;j<cropCount-1;j++)
                    {
                        crops[j]=crops[j+1];
                    }
                    cropCount--;
                    cropFound=1;
                    cout<<"Crop Deleted Successfully!\n";
                    break;
                }
            }
            if(cropFound==0)
                cout<<"Crop ID Not Found!\n";
            break;
        }
        case 7:
            cout<<"Exiting Crop Management System!";
            break;
        default:
            cout<<"Invalid Choice! Try Again.\n";
        }
    }while(cropChoice!=7);
    CropPlanner plans[100];
    int planCount=0;
    int planChoice,planId;
    do
    {
        cout<<"\n========== SEASON-WISE CROP PLANNING ==========\n";
        cout<<"1. Add Crop Plan"<<endl;
        cout<<"2. Display All Crop Plans"<<endl;
        cout<<"3. Search Crop Plan"<<endl;
        cout<<"4. Exit"<<endl;
        cout<<"Enter Your Choice: ";
        cin>>planChoice;
        switch(planChoice)
        {
        case 1:
        {
            if(planCount>=100)
            {
                cout<<"Crop Plan List is Full!\n";
                break;
            }
            plans[planCount].getPlanDetails();
            int duplicate=0;
            for(int i=0;i<planCount;i++)
            {
                if(plans[i].getPlanId()==plans[planCount].getPlanId())
                {
                    duplicate=1;
                    break;
                }
            }
            if(duplicate==1)
            {
                cout<<"Plan ID Already Exists!\n";
                break;
            }
            int landIndex=-1;
            for(int i=0;i<n;i++)
            {
                if(l[i].getLandId()==plans[planCount].getLandId())
                {
                    landIndex=i;
                    break;
                }
            }
            if(landIndex==-1)
            {
                cout<<"Land ID Not Found! Crop Plan Not Added.\n";
                break;
            }
            int cropIndex=-1;
            for(int i=0;i<cropCount;i++)
            {
                if(crops[i].getCropId()==plans[planCount].getCropId())
                {
                    cropIndex=i;
                    break;
                }
            }
            if(cropIndex==-1)
            {
                cout<<"Crop ID Not Found! Crop Plan Not Added.\n";
                break;
            }
            if(plans[planCount].getPlannedArea()<=0)
            {
                cout<<"Planned Area Must Be Greater Than Zero!\n";
                break;
            }
            if(plans[planCount].getPlannedArea()>l[landIndex].getArea())
            {
                cout<<"Planned Area Exceeds Available Land Area!\n";
                break;
            }
            if(plans[planCount].getPlanSeason()!=crops[cropIndex].getSeason())
            {
                cout<<"Season Does Not Match the Selected Crop Season!\n";
                break;
            }
            planCount++;
            cout<<"Crop Plan Added Successfully!\n";
            break;
        }
        case 2:
        {
            if(planCount==0)
            {
                cout<<"No Crop Plans Available!\n";
            }
            for(int i=0;i<planCount;i++)
            {
                plans[i].displayPlanDetails();
            }

            break;
        }
        case 3:
        {
            cout<<"Enter Plan ID to Search: ";
            cin>>planId;
            int planFound=0;
            for(int i=0;i<planCount;i++)
            {
                if(plans[i].getPlanId()==planId)
                {
                    plans[i].displayPlanDetails();
                    planFound=1;
                    break;
                }
            }
            if(planFound==0)
            {
                cout<<"Plan ID Not Found!\n";
            }
            break;
        }
        case 4:
            cout<<"Exiting Season-wise Crop Planning!\n";
            break;
        default:
            cout<<"Invalid Choice! Try Again.\n";
        }
    }while(planChoice!=4);
    return 0;
}
