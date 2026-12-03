
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "session.h"

/**
 * session_create - creates a new session
 * @username: username to associate with the session
 *
 * Return: pointer to the new session, or NULL on failure
 */
session_t *session_create(char *username)
{
	session_t *session = NULL;

	if (username == NULL)
		return (NULL);

	session = malloc(sizeof(session_t));
	if (session == NULL)
		return (NULL);

	session->user = malloc(strlen(username) + 1);
	if (session->user == NULL)
	{
		free(session);
		return (NULL);
	}

	strcpy(session->user, username);
	session->access_level = 1;

	return (session);
}

/**
 * session_print - prints session information
 * @session: session to print
 */
void session_print(session_t *session)
{
	if (session == NULL)
		return;

	printf("User: %s\n", session->user);
	printf("Access level: %d\n", session->access_level);
}

/**
 * session_destroy - destroys a session
 * @session: session to destroy
 */
void session_destroy(session_t *session)
{
	if (session == NULL)
		return;

	free(session->user);
	free(session);
}

