/**
 * @file ReactionDecorator.h
 * @brief Declares the ReactionDecorator class, which adds reactions to messages.
 * @details Implements the decorator pattern to extend IMessage objects with
 *          additional reaction text, such as likes, loves, or dislikes,
 *          without modifying the original message class directly.
 *          Example output: "Alice: Hello [❤️ by Bob]".
 * @author Abdulrahman Sabah
 * @date 2025-09-27
 */
#ifndef REACTIONDECORATOR_H
#define REACTIONDECORATOR_H

#include "MessageDecorator.h"
#include <string>

/**
 * @class ReactionDecorator
 * @brief Decorator that adds a reaction annotation to an existing message.
 * @details Wraps an IMessage object and appends a reaction string (e.g., "like",
 *          "love", "dislike") to the formatted output of the base message.
 */
class ReactionDecorator : public MessageDecorator
{
    std::string reaction;

public:
    /**
     * @brief Construct a new ReactionDecorator.
     *
     * @param m Pointer to the base IMessage being decorated.
     * @param r The reaction string to append (e.g., "❤️ by Bob").
     */
    ReactionDecorator(IMessage *m, const std::string &r) : MessageDecorator(m), reaction(r) {}
    /**
     * @brief Get the decorated message text with reaction.
     *
     * Concatenates the base message’s text with the reaction in brackets.
     * Example: "Alice: Hi [❤️ by Bob]".
     *
     * @return std::string The decorated message text.
     */
    std::string getText() const override
    {
        return MessageDecorator::getText() + " [" + reaction + "]";
    }
};

#endif