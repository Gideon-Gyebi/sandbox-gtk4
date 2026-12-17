#include <gtk/gtk.h>

// This function runs when the application is activated.
static void activate(GtkApplication *app, gpointer user_data)
{
    // Create the main application window.
    GtkWidget *window = gtk_application_window_new(app);

    // Configure the window.
    gtk_window_set_title(GTK_WINDOW(window), "ATU GPA Calculator - Learning Edition");

    gtk_window_set_default_size(GTK_WINDOW(window), 800, 500);

    // Display the window.
    gtk_window_present(GTK_WINDOW(window));
}

int main(int argc, char *argv[])
{
    // Create the GTK application.
    GtkApplication *app = gtk_application_new(
        "com.gkgdev.learning",
        G_APPLICATION_DEFAULT_FLAGS
    );

    // Connect the activation signal to our callback.
    g_signal_connect(app, "activate", G_CALLBACK(activate), NULL);

    // Start the application and its event loop.
    int status = g_application_run(G_APPLICATION(app), argc, argv);

    // Release the application reference.
    g_object_unref(app);

    return status;
}
