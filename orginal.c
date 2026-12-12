#include <stdio.h>
#include <string.h>

#define MAX_EVENTS 50
#define NAME_SIZE 50
#define EVENT_SIZE 20

struct Event {
    int sno;
    char name[NAME_SIZE];
    char event[EVENT_SIZE];
    int day;
    int month;
};

int main(void) {
    struct Event events[MAX_EVENTS];
    int count = 0;
    int choice;
    int i;
    int found;
    int day, month;
    char name[NAME_SIZE];
    char event[EVENT_SIZE];

    do {
        printf("\n== BIRTHDAY & EVENT REMINDER ==\n");
        printf("1. Add an event\n");
        printf("2. View all events\n");
        printf("3. Search event by name\n");
        printf("4. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {

            case 1:
                if (count == MAX_EVENTS) {
                    printf("Event list is full.\n");
                } else {
                    printf("Enter person's name: ");
                    scanf(" %49[^\n]", name);

                    printf("Enter event (Birthday, etc): ");
                    scanf(" %19[^\n]", event);

                    printf("Enter day (1-31): ");
                    scanf("%d", &day);

                    printf("Enter month (1-12): ");
                    scanf("%d", &month);

                    if (day < 1 || day > 31 || month < 1 || month > 12) {
                        printf("Invalid date. Event was not added.\n");
                    } else {
                        strcpy(events[count].name, name);
                        strcpy(events[count].event, event);
                        events[count].day = day;
                        events[count].month = month;
                        events[count].sno = count + 1;
                        count++;

                        printf("Event added successfully!\n");
                    }
                }
                break;

            case 2:
                if (count == 0) {
                    printf("No events stored.\n");
                } else {
                    printf("\n%-5s %-7s %-8s %-3s %s\n",
                           "S.No.", "Name", "Event", "Day", "Month");

                    for (i = 0; i < count; i++) {
                        printf("%-5d %-7.7s %-8.8s %-3d %d\n",
                               events[i].sno, events[i].name,
                               events[i].event, events[i].day,
                               events[i].month);
                    }
                }
                break;

            case 3:
                if (count == 0) {
                    printf("No events stored.\n");
                } else {
                    printf("Enter name to search: ");
                    scanf(" %49[^\n]", name);

                    found = 0;

                    for (i = 0; i < count; i++) {
                        if (strcmp(events[i].name, name) == 0) {
                            printf("Event found!\n");
                            printf("S.No.: %d\n", events[i].sno);
                            printf("Name: %s\n", events[i].name);
                            printf("Event: %s\n", events[i].event);
                            printf("Day: %d\n", events[i].day);
                            printf("Month: %d\n", events[i].month);

                            found = 1;
                        }
                    }

                    if (found == 0) {
                        printf("No event found for that name.\n");
                    }
                }
                break;

            case 4:
                printf("Goodbye!\n");
                break;

            default:
                printf("Invalid choice. Please choose 1 to 4.\n");
        }

    } while (choice != 4);

    return 0;
}