#include <gtk/gtk.h>

// This function runs when the application is activated.
static void activate(GtkApplication *app, gpointer user_data)
{
    (void)user_data;

    // Create the main application window.
    GtkWidget *window = gtk_application_window_new(app);

    // Configure window properties.
    gtk_window_set_title(GTK_WINDOW(window), "GTK4 Learning - Exercise 2");

    gtk_window_set_default_size(GTK_WINDOW(window), 900, 600);

    gtk_widget_set_size_request(GTK_WIDGET(window), 600, 400);

    gtk_window_set_resizable(GTK_WINDOW(window), TRUE);

    // Create a label widget.
    GtkWidget *label = gtk_label_new("Learning GTK4 through practical development");

    // Attach the label to the window.
    gtk_window_set_child(GTK_WINDOW(window), label);

    // Display the window.
    gtk_window_present(GTK_WINDOW(window));
}

int main(int argc, char *argv[])
{
    // Create the GTK application.
    GtkApplication *app = gtk_application_new(
        "com.gkgdev.lesson2.exercise",
        G_APPLICATION_DEFAULT_FLAGS
    );

    // Connect activation signal.
    g_signal_connect(app, "activate", G_CALLBACK(activate), NULL);

    // Start application and event loop.
    int status = g_application_run(G_APPLICATION(app), argc, argv);

    // Release application reference.
    g_object_unref(app);

    return status;
}