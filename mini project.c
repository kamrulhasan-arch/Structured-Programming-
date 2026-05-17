
#include <stdio.h>
#include <string.h>


struct vehicle {
    int id;
    char name[80];
    char manufacturer[80];
    char issued_date[11];
};


struct User {
    char username[40];
    char password[40];
};


void head_Message();
void print_message_in_center(char* message);
void welcome_Message();
void menu(struct User user);
void login(struct User *user);

void Add_NewVehicle(struct vehicle vehicles[], int *vehicle_count);
void Search_vehicle(struct vehicle vehicles[], int vehicle_count);
void View_Vehicle(struct vehicle vehicles[], int vehicle_count);
void Remove_vehicle(struct vehicle vehicles[], int *vehicle_count);
void Update_Password(struct User *user);

int main(void)
{
    struct User user = {"bike", "12345678"};
    struct vehicle vehicles[100];
    int vehicle_count = 0;

    head_Message();
    print_message_in_center("LOG IN");
    login(&user);
    welcome_Message();
    menu(user);

    return 0;
}

void head_Message()
{
    printf("\n");
    printf("\t\t\t\<~><~><~><~><~><~><~><~><~><~><~><~><~><~><~><~><~><~><~><~><~><~><~><~><~>\n");
    printf("\t\t\t\<~><~><~><~><~><~><~><~><~><~><~><~><~><~><~><~><~><~><~><~><~><~><~><~><~>\n");
    printf("\t\t\t\<~><~><~><~>                                                   <~><~><~><~>\n");
    printf("\t\t\t\<~><~><~><~>            VEHICLE MANAGEMENT SYSTEM              <~><~><~><~>\n");
    printf("\t\t\t\<~><~><~><~>                                                   <~><~><~><~>\n");
    printf("\t\t\t\<~><~><~><~><~><~><~><~><~><~><~><~><~><~><~><~><~><~><~><~><~><~><~><~><~>\n");
    printf("\t\t\t\<~><~><~><~><~><~><~><~><~><~><~><~><~><~><~><~><~><~><~><~><~><~><~><~><~>\n");
    printf("\n");
}

void print_message_in_center(char *message)
{

    printf("\n\t\t\t<~><~><~><~><~><~><~><~><~><~><~><~><~><~><~><~><~><~><~><~><~><~><~><~><~>\n\n");
            int i, length, gaps;
            length = strlen(message);
            gaps = (120 - length ) / 2;

            for(i=0; i< gaps; i++)
              {
               printf(" ");
              }
            printf("%s\n", message);
    printf("\n\t\t\t<~><~><~><~><~><~><~><~><~><~><~><~><~><~><~><~><~><~><~><~><~><~><~><~><~>\n");
    printf("\n");
}

void welcome_Message() {
    head_Message();
    print_message_in_center("CSE 103");
    printf("\t\t\t\t<~><~><~><~><~><~><~><~><~><~><~><~><~><~><~><~><~><~><~><~>\n");
    printf("\t\t\t\t     <~><~><~><~><~><~><~><~><~><~><~><~><~><~><~><~>\n ");
    printf("\t\t\t\t     <~>                 WELCOME                  <~>\n");
    printf("\t\t\t\t     <~>                  TO                      <~>\n");
    printf("\t\t\t\t     <~>                 VEHICLE                  <~>\n");
    printf("\t\t\t\t     <~>                 MANAGEMENT               <~>\n");
    printf("\t\t\t\t     <~>                 SYSTEM                   <~>\n");
    printf("\t\t\t\t     <~><~><~><~><~><~><~><~><~><~><~><~><~><~><~><~>\n");
    printf("\t\t\t\t<~><~><~><~><~><~><~><~><~><~><~><~><~><~><~><~><~><~><~><~>\n");
    printf("\n");

    printf("Press any key to continue...");
    getchar();
    getchar();

}


void login(struct User *user)
{
    char username[80];
    char password[80];

    printf("\t\t Enter Username: ");
    scanf("%s", username);
    printf("\t\t Enter password: ");
    scanf("%s", password);

    if (strcmp(username, (*user).username) == 0 && strcmp(password, (*user).password) == 0)
        {
         printf("\t\t\n Hello, you've successfully entered our system!\n\a");
        }

   else
       {
        printf("\t\t Incorrect Username or Password. Try Again !!!!\n");
        login(user);
       }
}

void menu(struct User user)
{
    struct vehicle vehicles[100];
    int vehicle_count = 0;
    int choice;

    head_Message();
    do {
       printf("\t\t Here is the List Of available options:- \n\n");
       printf("\t\t      1) Add Vehicle \n");
       printf("\t\t      2) Search Vehicle \n");
       printf("\t\t      3) View Vehicles \n");
       printf("\t\t      4) Remove Vehicle \n");
       printf("\t\t      5) Update Password \n");
       printf("\t\t      6) Exit \n");
       printf("\n");

       int choice;
       printf("\t Select your choice from the available options: ");
       scanf("%d", &choice);

        switch (choice) {
            case 1:
                Add_NewVehicle(vehicles, &vehicle_count);
                break;
            case 2:
                Search_vehicle(vehicles, vehicle_count);
                break;
            case 3:
                View_Vehicle(vehicles, vehicle_count);
                break;
            case 4:
                Remove_vehicle(vehicles, &vehicle_count);
                break;
            case 5:
                Update_Password(&user);
                break;
            case 6:
                printf("\n\n\n\t\t ****** Thank you for choosing us ******\n\n\n.");
                break;
            default:
                printf("Invalid Choice !! Try Again.\n");
        }
    } while (choice != 6);
}

void Add_NewVehicle(struct vehicle vehicles[], int *vehicle_count)
 {

    printf("\n\t\tWrite the information of your vehicle-\n");
    printf("\t\t  1) Vehicle ID NO: ");
    scanf("%d", &vehicles[*vehicle_count].id);

    printf("\t\t  2) Vehicle Name: ");
    scanf("%s", vehicles[*vehicle_count].name);

    printf("\t\t  3) Vehicle Manufacturer Name: ");
    scanf("%s", vehicles[*vehicle_count].manufacturer);

    printf("\t\t  4) Vehicle Issued Date by Manufacturer: ");
    scanf("%s", vehicles[*vehicle_count].issued_date);

    (*vehicle_count)++;
    printf("\n\t **This vehicle is successfully added to our database** \n\n");
}


void Search_vehicle(struct vehicle vehicles[], int vehicle_count)
{
    int i, id;

    printf("\t Please enter the Vehicle ID to proceed: ");
    scanf("%d", &id);

    for (i = 0; i < vehicle_count; i++)
      {
        if (vehicles[i].id == id)
        {

           printf("\t\nVehicle identified successfully \n");

           printf("  1) Vehicle ID NO: %d\n", vehicles[i].id);
           printf("  2) Vehicle Name: %s\n", vehicles[i].name);
           printf("  3) Vehicle Manufacturer: %s\n", vehicles[i].manufacturer);
           printf("  4) Vehicle Issued date: %s\n", vehicles[i].issued_date);

            return;
        }
    }
    printf("\t Vehicle ID %d not found. Please check and try a valid ID. \n\n", id);
}

void View_Vehicle(struct vehicle vehicles[], int vehicle_count)
{
    if (vehicle_count == 0)
      {
        printf("\t\t There are no vehicles available in the database right now.\n");
        return;
     }

    int i;
    printf("\n\t List of Vehicles in the Database:\n");

    for (i = 0; i < vehicle_count; i++)
       {
           printf("\n");
           printf("  1) Vehicle ID NO: %d\n", vehicles[i].id);
           printf("  2) Vehicle Name: %s\n", vehicles[i].name);
           printf("  3) Vehicle Manufacturer: %s\n", vehicles[i].manufacturer);
           printf("  4) Vehicle Issued date: %s\n", vehicles[i].issued_date);
    }
}

void Remove_vehicle(struct vehicle vehicles[], int *vehicle_count)
 {
    int id, i, j;
    printf("\t\n Provide the Vehicle ID you wish to remove from the database:");
    scanf("%d", &id);

    for (i = 0; i < *vehicle_count; i++)
      {
        if (vehicles[i].id == id)
        {
            for (j = i; j < *vehicle_count - 1; j++)
            {
                vehicles[j] = vehicles[j + 1];
            }
            (*vehicle_count)--;

            printf("\t\n Vehicle with ID %d successfully removed .\n", id);
            return;
        }
    }
    printf("\t Vehicle with ID %d not found in our database.\n", id);
}

void Update_Password(struct User *user)
 {
    char new_username[20], new_password[20];

    printf("\tNew Username: ");
    scanf("%s", new_username);

    printf("\tNew Password: ");
    scanf("%s", new_password);

    strcpy((*user).username, new_username);
    strcpy((*user).password, new_password);

    printf("\t\n          Your Password Has Been Changed Successfully.\n");
    printf("\t\n          Please Log in Again \n\n");
    login(user);
}
